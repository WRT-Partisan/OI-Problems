/*
 * @FilePath: \c++\P4662.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-17 21:17:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int u, v, w;
};
int n, m, a, b, u, v, dep[405], fl[405][405], cur[405], book[405], ans[405], cnt;
vector<Node> e;
vector<int> mp[405];
void ade(int u, int v, int w)
{
    mp[u].push_back(e.size());
    fl[u][v] = e.size();
    e.push_back({u, v, w});
    mp[v].push_back(e.size());
    fl[v][u] = e.size();
    e.push_back({v, u, 0});
}
bool bfs(int st, int tl)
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
int dfs(int x, int fl, int tl)
{
    if (x == tl)
        return fl;
    for (auto i : mp[x])
    {
        i = cur[x] = max(i, cur[x]);
        int flow;
        if (e[i].w && dep[e[i].v] == dep[x] + 1)
        {
            if (flow = dfs(e[i].v, min(fl, e[i].w), tl))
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
int dinic(int s, int t)
{
    int res = 0, fl;
    while (bfs(s, t))
        while (fl = dfs(a, INF, t))
            res += fl;
    return res;
}
void g(int x)
{
    book[x] = 1;
    for (auto i : mp[x])
        if (e[i].w && !book[e[i].v])
            g(e[i].v);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    memset(fl, -1, sizeof(fl));
    cin >> n >> m >> a >> b;
    for (int i = 1; i <= n; i++)
        cin >> u, ade(i, i + n, u);
    while (m--)
        cin >> u >> v, ade(u + n, v, INF), ade(v + n, u, INF);
    dinic(a, b + n), g(a);
    for (int i = 0; i < e.size(); i += 2)
        if (book[e[i].u] && !book[e[i].v])
            ans[++cnt] = e[i].u;
    sort(ans + 1, ans + cnt + 1);
    for (int i = 1; i <= cnt; i++)
        cout << ans[i] << " ";
    return 0;
}