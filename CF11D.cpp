/*
 * @FilePath: \c++\CF11D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-19 09:48:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, dp[1048580][20], ans;
bool mp[30][30];
map<int, int> f;
int lowbit(int x) { return x & -x; }
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= m; i++)
        scanf("%lld%lld", &u, &v), mp[u][v] = mp[v][u] = 1;
    for (int i = 1, w = 1; i <= n; i++, w <<= 1)
        dp[w][i] = 1, f[w] = i;
    for (int i = 0; i < (1ll << n); i++)
        for (int u = 1; u <= n; u++)
            if (dp[i][u] > 0)
                for (int v = 1, wv = 1; v <= n; v++, wv <<= 1)
                    if (mp[u][v] && lowbit(i) <= wv && (wv & i) == 0)
                        dp[i + wv][v] += dp[i][u];
    for (int i = 0; i < (1ll << n); i++)
        for (int u = 1; u <= n; u++)
            if (dp[i][u] > 0 && mp[u][f[lowbit(i)]])
                ans += dp[i][u];
    printf("%lld", (ans - m) / 2);
    return 0;
}