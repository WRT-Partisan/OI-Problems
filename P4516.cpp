/*
 * @FilePath: \c++\P4516.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-02 13:37:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr unsigned int MOD = 1e9 + 7;
int n, u, v, tmp[205][2][2], k, sz[100005];
signed dp[100005][105][2][2];
vector<int> mp[100005];
void dfs(int x, int f)
{
    dp[x][0][0][0] = dp[x][1][1][0] = 1, sz[x] = 1;
    for (auto u : mp[x])
    {
        if (u == f)
            continue;
        dfs(u, x);
        for (int i = 0; i <= (int)min(k * 2, sz[x] + sz[u]); i++)
            tmp[i][0][0] = tmp[i][0][1] = tmp[i][1][0] = tmp[i][1][1] = 0;
        for (int i = min(k, sz[x]); i >= 0; i--)
        {
            for (int j = min(k - i, sz[u]); j >= 0; j--)
            {
                (tmp[i + j][0][0] += 1ll * dp[x][i][0][0] * dp[u][j][0][1] % MOD) %= MOD;
                (tmp[i + j][0][1] += 1ll * dp[x][i][0][1] * ((dp[u][j][0][1] + dp[u][j][1][1]) % MOD) % MOD) %= MOD;
                (tmp[i + j][0][1] += 1ll * dp[x][i][0][0] * dp[u][j][1][1] % MOD) %= MOD;
                (tmp[i + j][1][0] += 1ll * dp[x][i][1][0] * ((dp[u][j][0][0] + dp[u][j][0][1]) % MOD) % MOD) %= MOD;
                (tmp[i + j][1][1] += 1ll * dp[x][i][1][0] * ((dp[u][j][1][0] + dp[u][j][1][1]) % MOD) % MOD) %= MOD;
                (tmp[i + j][1][1] += 1ll * dp[x][i][1][1] * ((1ll * dp[u][j][0][0] + dp[u][j][0][1] + dp[u][j][1][0] + dp[u][j][1][1]) % MOD) % MOD) %= MOD;
            }
        }
        for (int i = 0; i <= (int)min(k, sz[x] + sz[u]); i++)
            dp[x][i][0][0] = tmp[i][0][0], dp[x][i][0][1] = tmp[i][0][1], dp[x][i][1][0] = tmp[i][1][0], dp[x][i][1][1] = tmp[i][1][1];
        sz[x] += sz[u];
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    cout << (dp[1][k][0][1] + dp[1][k][1][1]) % MOD;
    return 0;
}