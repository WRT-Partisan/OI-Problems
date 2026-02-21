/*
 * @FilePath: \c++\ABC338F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 14:05:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, w, d[25][25], dp[1048580][25];
void floyd()
{
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
}
int work()
{
    memset(dp, 0x3f, sizeof(dp));
    for (int i = 1, wi = 1; i <= n; i++, wi <<= 1)
        dp[wi][i] = 0;
    for (int i = 0; i < (1ll << n); i++)
        for (int u = 1, wu = 1; u <= n; u++, wu <<= 1)
            if ((i & wu) > 0) // u是块中点
                for (int v = 1, wv = 1; v <= n; v++, wv <<= 1)
                    if ((i & wv) == 0) // v是块外点
                        dp[i | wv][v] = min(dp[i | wv][v], dp[i][u] + d[u][v]);
    return *min_element(dp[(1ll << n) - 1] + 1, dp[(1ll << n) - 1] + n + 1);
}
signed main()
{
    memset(d, 0x3f, sizeof(d));
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= m; i++)
        scanf("%lld%lld%lld", &u, &v, &w), d[u][v] = w;
    floyd();
    int ans = work();
    if (ans > 1e15)
        printf("No");
    else
        printf("%lld", ans);
    return 0;
}