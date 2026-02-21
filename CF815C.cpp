/*
 * @FilePath: \c++\CF815C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-31 14:44:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18 + 7;
int n, b, c[5005], d[5005], f, dp[5005][5005][2], sz[5005];
vector<int> mp[5005];
void dfs(int x)
{
    dp[x][0][0] = 0, dp[x][1][0] = c[x], dp[x][1][1] = c[x] - d[x], sz[x] = 1;
    for (auto u : mp[x])
    {
        dfs(u);
        for (int i = sz[x]; i >= 0; i--)
        {
            for (int j = sz[u]; j >= 0; j--)
            {
                dp[x][i + j][0] = min(dp[x][i + j][0], dp[x][i][0] + dp[u][j][0]);
                dp[x][i + j][1] = min({dp[x][i + j][1], dp[x][i][1] + dp[u][j][0], dp[x][i][1] + dp[u][j][1]});
            }
        }
        sz[x] += sz[u];
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> b;
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= n; j++)
            dp[i][j][0] = dp[i][j][1] = INF;
    for (int i = 1; i <= n; i++)
    {
        cin >> c[i] >> d[i];
        if (i > 1)
            cin >> f, mp[f].push_back(i);
    }
    dfs(1);
    for (int i = n; i >= 1; i--)
        if (min(dp[1][i][0], dp[1][i][1]) <= b)
            cout << i, exit(0);
    cout << 0;
    return 0;
}