/*
 * @FilePath: \c++\CF2014A.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-16 20:04:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, k, a[55], num, ans;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        num = ans = 0;
        scanf("%lld%lld", &n, &k);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
            if (a[i] >= k)
                num += a[i];
            else if (a[i] == 0 && num > 0)
                num--, ans++;
        }
        printf("%lld\n", ans);
    }
    return 0;
}