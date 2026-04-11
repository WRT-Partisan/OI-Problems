/*
 * @FilePath: \c++\P15805.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-04 13:36:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9;
int n, m, u, v, w, ans, mp[105][105], d[105][105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        fill(mp[i], mp[i] + n + 2, MOD), mp[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u][v] = mp[v][u] = min(mp[u][v], w);
    for (int l = 1; l <= n; l++)
    {
        memcpy(d, mp, sizeof(mp));
        for (int r = l; r <= n; r++)
        {
            for (int i = 1; i <= n; i++)
                for (int j = 1; j <= n; j++)
                    d[i][j] = min(d[i][j], d[i][r] + d[r][j]);
            for (int i = l; i <= r; i++)
                for (int j = i; j <= r; j++)
                    ans = (ans + d[i][j]) % MOD;
        }
    }
    cout << ans;
    return 0;
}