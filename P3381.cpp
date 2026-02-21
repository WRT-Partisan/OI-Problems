/*
 * @FilePath: \c++\P3381.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 15:11:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int u, v, w, c;
};
int n, m, st, tl, u, v, w, c, dep[5005], cur[5005], dis[5005], book[5005], ans;
vector<Node> e;
vector<int> mp[5005];
void ade(int u, int v, int w, int c)
{
    mp[u].push_back(e.size()), e.push_back({u, v, w, c});
    mp[v].push_back(e.size()), e.push_back({v, u, 0, -c});
}
bool SPFA()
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
int dfs(int x, int fl = INF)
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
            res += flow, fl -= flow;
            ans += flow * e[i].c;
            if (!fl)
                break;
        }
    }
    book[x] = 0;
    return res;
}
int dinic()
{
    int res = 0, fl;
    while (SPFA())
        while (fl = dfs(st, INF))
            res += fl;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> st >> tl;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w >> c, ade(u, v, w, c);
    cout << dinic() << " " << ans;
    return 0;
}