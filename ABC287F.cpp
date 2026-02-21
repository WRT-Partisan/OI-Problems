/*
 * @FilePath: \c++\ABC287F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-31 15:21:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, u, v, dp[5005][5005][2], sz[5005], tp[5005][2];
vector<int> mp[5005];
void dfs(int x, int f)
{
    dp[x][0][0] = dp[x][1][1] = sz[x] = 1;
    for (auto u : mp[x])
    {
        if (u == f)
            continue;
        dfs(u, x);
        for (int i = 0; i <= sz[x]; i++)
        {
            for (int j = 0; j <= sz[u]; j++)
            {
                tp[i + j][0] = (tp[i + j][0] + dp[x][i][0] * (dp[u][j][0] + dp[u][j][1]) % MOD) % MOD;
                tp[i + j][1] = (tp[i + j][1] + dp[x][i][1] * dp[u][j][0] % MOD) % MOD;
                if (i + j > 0)
                    tp[i + j - 1][1] = (tp[i + j - 1][1] + dp[x][i][1] * dp[u][j][1]) % MOD;
            }
        }
        sz[x] += sz[u];
        for (int i = 0; i <= sz[x]; i++)
            dp[x][i][0] = tp[i][0], dp[x][i][1] = tp[i][1], tp[i][0] = tp[i][1] = 0;
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    for (int i = 1; i <= n; i++)
        cout << (dp[1][i][0] + dp[1][i][1]) % MOD << "\n";
    return 0;
}