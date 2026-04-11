/*
 * @FilePath: \c++\P5683.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-05 10:28:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, u, v, s1, t1, s2, t2, d[3][3005], ans = 1e18;
vector<int> mp[3005];
queue<int> q;
void bfs(int s, int op)
{
    d[op][s] = 0, q.push(s);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (d[op][i] > d[op][t] + 1)
                d[op][i] = d[op][t] + 1, q.push(i);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, memset(d, 0x3f, sizeof(d));
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    cin >> s1 >> t1 >> s2 >> t2;
    bfs(1, 0);
    if (d[0][s1] > t1 || d[0][s2] > t2)
        cout << -1, exit(0);
    bfs(s1, 1), bfs(s2, 2);
    for (int i = 1; i <= n; i++)
        if (d[0][i] + d[1][i] <= t1 && d[0][i] + d[2][i] <= t2)
            ans = min(ans, d[0][i] + d[1][i] + d[2][i]);
    cout << m - ans;
    return 0;
}