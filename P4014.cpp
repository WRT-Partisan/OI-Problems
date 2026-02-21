/*
 * @FilePath: \c++\P4014.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-20 13:42:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int u, v, w, c;
};
int n, st, tl, c, dep[105], cur[105], dis[105], book[105], ans;
vector<int> mp[105];
vector<Node> e;
void ade(int u, int v, int w, int c)
{
    mp[u].push_back(e.size()), e.push_back({u, v, w, c});
    mp[v].push_back(e.size()), e.push_back({v, u, 0, -c});
}
bool SPFA_min()
{
    memset(dis, 0x3f, sizeof(dis));
    memset(book, 0, sizeof(book));
    queue<int> q({st});
    book[st] = 1, dis[st] = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), book[t] = 0;
        for (auto i : mp[t])
        {
            if (e[i].w && dis[e[i].v] > dis[t] + e[i].c)
            {
                dis[e[i].v] = dis[t] + e[i].c;
                if (!book[e[i].v])
                    book[e[i].v] = 1, q.push(e[i].v);
            }
        }
    }
    memset(cur, 0, sizeof(cur));
    return dis[tl] < INF;
}
bool SPFA_max()
{
    fill(dis, dis + n * 2 + 2, -INF);
    memset(book, 0, sizeof(book));
    queue<int> q({st});
    book[st] = 1, dis[st] = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), book[t] = 0;
        for (auto i : mp[t])
        {
            if (e[i].w && dis[e[i].v] < dis[t] + e[i].c)
            {
                dis[e[i].v] = dis[t] + e[i].c;
                if (!book[e[i].v])
                    book[e[i].v] = 1, q.push(e[i].v);
            }
        }
    }
    memset(cur, 0, sizeof(cur));
    return dis[tl] > -INF;
}
int dfs(int x, int fl)
{
    if (x == tl)
        return fl;
    int res = 0;
    book[x] = 1;
    for (auto i : mp[x])
    {
        i = cur[x] = max(i, cur[x]);
        if (e[i].w && dis[e[i].v] == dis[x] + e[i].c && !book[e[i].v])
        {
            int flow = dfs(e[i].v, min(fl, e[i].w));
            e[i].w -= flow, e[i ^ 1].w += flow;
            res += flow, fl -= flow, ans += flow * e[i].c;
            if (!fl)
                break;
        }
    }
    book[x] = 0;
    return res;
}
int dinic_min()
{
    int res = 0, fl;
    while (SPFA_min())
        while (fl = dfs(st, INF))
            res += fl;
    return res;
}
int dinic_max()
{
    int res = 0, fl;
    while (SPFA_max())
        while (fl = dfs(st, INF))
            res += fl;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, st = 0, tl = n * 2 + 1;
    for (int i = 1; i <= n; i++)
        ade(st, i, 1, 0), ade(i + n, tl, 1, 0);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> c, ade(i, j + n, 1, c);
    dinic_min(), cout << ans << "\n", ans = 0;
    for (int i = 0; i < e.size(); i += 2)
        e[i].w += e[i ^ 1].w, e[i ^ 1].w = 0;
    dinic_max(), cout << ans;
    return 0;
}