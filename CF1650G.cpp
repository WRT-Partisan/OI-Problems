/*
 * @FilePath: \c++\CF1650G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-04 18:59:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int _, n, m, s, t, u, v, d[200005], dp[200005][2];
bool book[200005];
vector<int> mp[200005], dt[200005];
queue<int> q;
void bfs(int s)
{
    fill(d + 1, d + n + 1, -1);
    fill(book + 1, book + n + 1, 0);
    d[s] = 0, q.push(s);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (d[i] == -1)
                d[i] = d[t] + 1, q.push(i);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> _;
    while (_--)
    {
        dt[0].clear();
        for (int i = 1; i <= n; i++)
            mp[i].clear(), dt[i].clear(), dp[i][0] = dp[i][1] = 0;
        cin >> n >> m >> s >> t;
        for (int i = 1; i <= m; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        bfs(s), dp[s][0] = 1;
        for (int i = 1; i <= n; i++)
            if (d[i] != -1)
                dt[d[i]].push_back(i);
        for (int ds = 0; ds < n; ds++)
            for (int i : dt[ds])
                for (int j : mp[i])
                    if (d[j] == d[i] + 1)
                        dp[j][0] = (dp[j][0] + dp[i][0]) % MOD;
        for (int i = 1; i <= n; i++)
            for (int j : mp[i])
                if (d[i] == d[j])
                    dp[i][1] = (dp[i][1] + dp[j][0]) % MOD;
        for (int ds = 0; ds <= n; ds++)
            for (int i : dt[ds])
                for (int j : mp[i])
                    if (d[j] == d[i] + 1)
                        dp[j][1] = (dp[j][1] + dp[i][1]) % MOD;
        cout << (dp[t][0] + dp[t][1]) % MOD << "\n";
    }
    return 0;
}