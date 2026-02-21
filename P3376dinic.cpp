/*
 * @FilePath: \c++\P3376dinic.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-19 14:37:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x7f7f7f7f7f7f7f7f;
struct Node
{
    int u, v, w;
};
int n, m, s, t, u, v, w, dep[205], fl[205][205], pre[205];
vector<Node> e;
vector<int> mp[205];
bool bfs(int s, int t)
{
    memset(dep, 0x7f, sizeof(dep));
    queue<int> q;
    q.push(s);
    dep[s] = 0;
    while (!q.empty())
    {
        int tmp = q.front();
        q.pop();
        for (auto i : mp[tmp])
            if (dep[e[i].v] == INF && e[i].w)
                dep[e[i].v] = dep[tmp] + 1, q.push(e[i].v);
    }
    memset(pre, 0, sizeof(pre));
    return dep[t] != INF;
}
int dfs(int x, int fl = INF)
{
    if (x == t)
        return fl;
    for (auto i : mp[x])
    {
        i = max(i, pre[x]);
        pre[x] = i;
        int flow;
        if (e[i].w && dep[e[i].v] == dep[x] + 1)
        {
            if (flow = dfs(e[i].v, min(fl, e[i].w)))
            {
                e[i].w -= flow;
                e[i ^ 1].w += flow;
                return flow;
            }
            else
                dep[e[i].v] = -1;
        }
    }
    return 0;
}
int dinic(int s, int t)
{
    int ans = 0, fl;
    while (bfs(s, t))
        while (fl = dfs(s))
            ans += fl;
    return ans;
}
signed main()
{
    memset(fl, -1, sizeof(fl));
    scanf("%lld%lld%lld%lld", &n, &m, &s, &t);
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld%lld%lld", &u, &v, &w);
        if (fl[u][v] > -1)
            e[fl[u][v]].w += w;
        else
        {
            e.push_back({u, v, w});
            mp[u].push_back(e.size() - 1);
            fl[u][v] = e.size() - 1;
            e.push_back({v, u, 0});
            mp[v].push_back(e.size() - 1);
            fl[v][u] = e.size() - 1;
        }
    }
    printf("%lld", dinic(s, t));
    return 0;
}