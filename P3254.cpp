/*
 * @FilePath: \c++\P3254.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-21 10:30:08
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
int m, n, r[500], c[500], dep[500], pre[500], sum;
bool book[500];
vector<Node> e;
vector<int> mp[500];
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
    if (x == m + n + 1)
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
    scanf("%lld%lld", &m, &n);
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld", &r[i]);
        e.push_back({0, i, r[i], 0});
        mp[0].push_back(e.size() - 1);
        e.push_back({i, 0, 0, 0});
        mp[i].push_back(e.size() - 1);
        sum += r[i];
    }
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &c[i]);
        e.push_back({i + m, m + n + 1, c[i], 0});
        mp[i + m].push_back(e.size() - 1);
        e.push_back({m + n + 1, i + m, 0, 0});
        mp[m + n + 1].push_back(e.size() - 1);
    }
    for (int i = 1; i <= m; i++)
    {
        for (int j = m + 1; j <= m + n; j++)
        {
            e.push_back({i, j, 1, 0});
            mp[i].push_back(e.size() - 1);
            e.push_back({j, i, 0, 0});
            mp[j].push_back(e.size() - 1);
        }
    }
    if (dinic(0, m + n + 1) == sum)
    {
        printf("1\n");
        for (int i = 1; i <= m; i++)
        {
            for (int j = 1; j < mp[i].size(); j++)
                if (e[mp[i][j]].f > 0)
                    printf("%lld ", e[mp[i][j]].v - m);
            printf("\n");
        }
        return 0;
    }
    printf("0");
    return 0;
}