/*
 * @FilePath: \c++\T594398.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 14:20:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[200005], b[200005], ans, maxx, cnt = 1;
void update(int p, int x)
{
    while (p < 2e5 + 100)
        b[p] += x, p += (p & -p);
}
int gs(int p)
{
    int res = 0;
    while (p)
        res += b[p], p -= (p & -p);
    return res;
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    printf("0 ");
    maxx = a[1];
    update(a[1], 1);
    for (int i = 2; i <= n; i++)
    {
        if (a[i] > maxx)
        {
            maxx = a[i];
            ans += cnt + 1;
            cnt = 1;
        }
        else
        {
            ans += gs(n + 20) - gs(a[i]);
            if (maxx == a[i])
                cnt++;
        }
        if (gs(a[i]) - gs(a[i] - 1) == 0)
            update(a[i], 1);
        printf("%lld ", ans);
    }
    return 0;
}