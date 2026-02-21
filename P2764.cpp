/*
 * @FilePath: \c++\P2764.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-21 16:06:39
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
int n, m, u, v, dep[305], pre[305], ans, f[305];
vector<Node> e;
vector<int> mp[305];
bool book[305];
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
    if (x == n * 2 + 1)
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
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        e.push_back({0, i, 1});
        mp[0].push_back(e.size() - 1);
        e.push_back({i, 0, 0});
        mp[i].push_back(e.size() - 1);
        e.push_back({i + n, n * 2 + 1, 1});
        mp[i + n].push_back({e.size() - 1});
        e.push_back({n * 2 + 1, i + n, 0});
        mp[n * 2 + 1].push_back({e.size() - 1});
    }
    while (m--)
    {
        scanf("%lld%lld", &u, &v);
        e.push_back({u, v + n, 1});
        mp[u].push_back(e.size() - 1);
        e.push_back({v + n, u, 0});
        mp[v + n].push_back(e.size() - 1);
    }
    ans = n - dinic(0, n * 2 + 1);
    for (int i = 1; i <= n; i++)
        f[i] = i;
    for (int i = 1; i <= n; i++)
    {
        for (auto j : mp[i + n])
        {
            if (e[j].v > 0 && e[j].v <= n && e[j].w)
            {
                f[e[j].v] = i, book[i] = 1;
                break;
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (book[i] == 0)
        {
            int num = i;
            while (num != f[num])
                printf("%lld ", num), num = f[num];
            printf("%lld\n", num);
        }
    }
    printf("%lld", ans);
    return 0;
}