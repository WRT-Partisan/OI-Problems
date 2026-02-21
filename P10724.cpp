/*
 * @FilePath: \c++\P10724.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-24 10:56:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], ans;
int sq(int x, int l, int r)
{
    if (l >= r)
        return r;
    int mid = (l + r + 1) / 2;
    if (mid * mid == x)
        return mid;
    if (mid * mid > x)
        return sq(x, l, mid - 1);
    return sq(x, mid, r);
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int l = 1; l <= n; l++)
    {
        int sum = 1;
        for (int r = l; r <= n; r++)
        {
            sum *= a[r];
            int num = sq(sum, 1, 10000000);
            if (num * num == sum)
                ans++;
        }
    }
    printf("%lld", ans);
    return 0;
}
