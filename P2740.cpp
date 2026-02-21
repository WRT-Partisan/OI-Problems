/*
 * @FilePath: \c++\P2740.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-19 12:00:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e10 + 7;
struct Edge
{
    int u, v, w;
};
int m, n, u, v, w, dis[205], fl[205][205], pre[205], ans;
vector<Edge> e;
vector<int> mp[205];
bool book[205];
bool bfs()
{
    memset(book, 0, sizeof(book));
    memset(dis, 0, sizeof(dis));
    queue<int> q;
    q.push(1);
    book[1] = 1;
    dis[1] = INF;
    while (!q.empty())
    {
        int tmp = q.front();
        q.pop();
        for (auto i : mp[tmp])
        {
            if (e[i].w == 0)
                continue;
            int d = e[i].v;
            if (book[d])
                continue;
            dis[d] = min(dis[tmp], e[i].w);
            pre[d] = i;
            q.push(d);
            book[d] = 1;
            if (d == n)
                return 1;
        }
    }
    return 0;
}
void ek()
{
    int x = n;
    while (x != 1)
    {
        e[pre[x]].w -= dis[n];
        e[pre[x] ^ 1].w += dis[n];
        x = e[pre[x] ^ 1].v;
    }
    ans += dis[n];
}
signed main()
{
    memset(fl, -1, sizeof(fl));
    scanf("%lld%lld", &m, &n);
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
    while (bfs())
        ek();
    printf("%lld", ans);
    return 0;
}