/*
 * @FilePath: \c++\P4126.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-17 21:41:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int u, v, w;
};
int n, m, S, T, u, v, w, dep[4005], cur[4005], low[4005], dfn[4005], tar, ts[4005], top, scc[4005], cnt;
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
    queue<int> q({S});
    dep[S] = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (dep[e[i].v] == INF && e[i].w)
                dep[e[i].v] = dep[t] + 1, q.push(e[i].v);
    }
    memset(cur, 0, sizeof(cur));
    return dep[T] != INF;
}
int dfs(int x, int fl)
{
    if (x == T)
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
        while (fl = dfs(S, INF))
            res += fl;
    return res;
}
void tarjan(int x)
{
    low[x] = dfn[x] = ++tar, ts[++top] = x;
    for (auto i : mp[x])
    {
        if (!e[i].w)
            continue;
        if (!dfn[e[i].v])
            tarjan(e[i].v), low[x] = min(low[x], low[e[i].v]);
        else if (scc[e[i].v] == 0)
            low[x] = min(low[x], dfn[e[i].v]);
    }
    if (dfn[x] == low[x])
    {
        cnt++;
        int u;
        do
        {
            u = ts[top--], scc[u] = cnt;
        } while (u != x);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> S >> T;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, ade(u, v, w);
    dinic();
    for (int i = 1; i <= n; i++)
        if (!dfn[i])
            tarjan(i);
    for (int i = 0; i < m; i++)
    {
        if (!e[i << 1].w)
            cout << (scc[e[i << 1].u] != scc[e[i << 1].v]) << " " << (scc[e[i << 1].u] == scc[S] && scc[e[i << 1].v] == scc[T]) << "\n";
        else
            cout << "0 0\n";
    }
    return 0;
}