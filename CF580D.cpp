/*
 * @FilePath: \c++\CF580D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 14:41:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, k, a[20], x, y, c, d[20][20], dp[262150][20], ans;
signed main()
{
    scanf("%lld%lld%lld", &n, &m, &k);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    while (k--)
        scanf("%lld%lld%lld", &x, &y, &c), d[x][y] = c;
    for (int i = 1, wi = 1; i <= n; i++, wi <<= 1)
        dp[wi][i] = a[i];
    for (int i = 0; i < (1ll << n); i++)
        for (int u = 1, wu = 1; u <= n; u++, wu <<= 1)
            if ((i & wu) > 0)
                for (int v = 1, wv = 1; v <= n; v++, wv <<= 1)
                    if ((i & wv) == 0)
                        dp[i | wv][v] = max(dp[i | wv][v], dp[i][u] + d[u][v] + a[v]);
    for (int i = 0; i < (1ll << n); i++)
        if (__builtin_popcount(i) == m)
            ans = max(ans, *max_element(dp[i] + 1, dp[i] + n + 1));
    printf("%lld", ans);
    return 0;
}