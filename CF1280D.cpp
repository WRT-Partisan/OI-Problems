/*
 * @FilePath: \c++\CF1280D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-02 14:31:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
int t, n, m, a[3005], u, v, sz[3005];
pair<int, int> dp[3005][3005], tmp[3005];
vector<int> mp[3005];
void dfs(int x, int f)
{
    dp[x][1] = {0, a[x]}, dp[x][0] = {-INF, -INF}, sz[x] = 1;
    for (auto u : mp[x])
    {
        if (u == f)
            continue;
        dfs(u, x);
        for (int i = 1; i <= sz[x] + sz[u]; i++)
            tmp[i] = {0, -INF};
        for (int i = sz[x]; i >= 1; i--)
        {
            for (int j = sz[u]; j >= 1; j--)
            {
                pair<int, int> tp = {dp[x][i].first + dp[u][j].first + (dp[u][j].second > 0), dp[x][i].second};
                tmp[i + j] = max(tmp[i + j], tp);
                tp = {dp[x][i].first + dp[u][j].first, dp[x][i].second + dp[u][j].second};
                tmp[i + j - 1] = max(tmp[i + j - 1], tp);
            }
        }
        for (int i = 1; i <= sz[x] + sz[u]; i++)
            dp[x][i] = tmp[i];
        sz[x] += sz[u];
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 0; i <= n; i++)
            mp[i].clear();
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                dp[i][j] = {0, 0};
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> u, a[i] = u - a[i];
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        dfs(1, 0);
        cout << dp[1][m].first + (dp[1][m].second > 0) << "\n";
    }
    return 0;
}