/*
 * @FilePath: \c++\P3376.cpp
 * @Author: WRtl_Partisan
 * @Date: 2025-01-19 10:30:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int u, v, w;
};
int n, m, st, tl, u, v, w, dep[205], cur[205];
vector<Node> e;
vector<int> mp[4005];
void ade(int u, int v, int w)
{
    mp[u].push_back(e.size()), e.push_back({u, v, w});
    mp[v].push_back(e.size()), e.push_back({v, u, 0});
}
bool bfs()
{
    memset(dep, 0x3f, sizeof(dep));
    queue<int> q({st});
    dep[st] = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (dep[e[i].v] == INF && e[i].w)
                dep[e[i].v] = dep[t] + 1, q.push(e[i].v);
    }
    memset(cur, 0, sizeof(cur));
    return dep[tl] != INF;
}
int dfs(int x, int fl)
{
    if (x == tl)
        return fl;
    for (auto i : mp[x])
    {
        i = cur[x] = max(i, cur[x]);
        int flow;
        if (e[i].w && dep[e[i].v] == dep[x] + 1)
        {
            if (flow = dfs(e[i].v, min(fl, e[i].w)))
            {
                e[i].w -= flow, e[i ^ 1].w += flow;
                return flow;
            }
            else
                dep[e[i].v] = -1;
        }
    }
    return 0;
}
int dinic()
{
    int res = 0, fl;
    while (bfs())
        while (fl = dfs(st, INF))
            res += fl;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> st >> tl;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, ade(u, v, w);
    cout << dinic();
    return 0;
}