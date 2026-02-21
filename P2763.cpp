/*
 * @FilePath: \c++\P2763.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-21 11:17:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x7f7f7f7f7f7f7f7f;
struct Node
{
    int u, v, w, f;
};
int k, n, m, prob[25], dep[1100], pre[1100], p, u;
bool book[1100];
vector<Node> e;
vector<int> mp[1100];
vector<int> ans[25];
bool bfs(int s, int t)
{
    memset(dep, 0x7f, sizeof(dep));
    memset(book, 0, sizeof(book));
    queue<int> q;
    q.push(s);
    dep[s] = 0;
    book[s] = 1;
    while (!q.empty())
    {
        int tmp = q.front();
        q.pop();
        pre[tmp] = mp[tmp][0];
        for (auto i : mp[tmp])
        {
            if (dep[e[i].v] > dep[tmp] + 1 && e[i].w - e[i].f > 0)
            {
                dep[e[i].v] = dep[tmp] + 1;
                if (book[e[i].v] == 0)
                    book[e[i].v] = 1, q.push(e[i].v);
            }
        }
    }
    return dep[t] != INF;
}
int dfs(int x, int flow = INF)
{
    if (x == n + k + 1)
        return flow;
    for (auto i : mp[x])
    {
        i = max(i, pre[x]);
        pre[x] = i;
        int fl;
        if (e[i].w - e[i].f > 0 && dep[e[i].v] == dep[x] + 1)
        {
            if (fl = dfs(e[i].v, min(flow, e[i].w - e[i].f)))
            {
                e[i].f += fl;
                e[i ^ 1].f -= fl;
                return fl;
            }
            else
                dep[e[i].v] = -1;
        }
    }
    return 0;
}
int dinic(int s, int t)
{
    int ans = 0, fl = 0;
    while (bfs(s, t))
        while (fl = dfs(s))
            ans += fl;
    return ans;
}
signed main()
{
    scanf("%lld%lld", &k, &n);
    for (int i = 1; i <= k; i++)
    {
        scanf("%lld", &prob[i]);
        m += prob[i];
        e.push_back({i + n, n + k + 1, prob[i], 0});
        mp[i + n].push_back(e.size() - 1);
        e.push_back({n + k + 1, i + n, 0, 0});
        mp[n + k + 1].push_back(e.size() - 1);
    }
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &p);
        while (p--)
        {
            scanf("%lld", &u);
            e.push_back({i, u + n, 1, 0});
            mp[i].push_back(e.size() - 1);
            e.push_back({u + n, i, 0, 0});
            mp[u + n].push_back(e.size() - 1);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        e.push_back({0, i, 1, 0});
        mp[0].push_back(e.size() - 1);
        e.push_back({i, 0, 0, 0});
        mp[i].push_back(e.size() - 1);
    }
    int num = dinic(0, n + k + 1);
    if (num < m)
        printf("No Solution!");
    else
    {
        for (auto i : e)
            if (i.v > n && i.v <= n + k && i.u > 0 && i.u <= n && i.f > 0)
                ans[i.v - n].push_back(i.u);
        for (int i = 1; i <= k; i++)
        {
            printf("%lld: ", i);
            for (auto j : ans[i])
                printf("%lld ", j);
            printf("\n");
        }
    }
    return 0;
}