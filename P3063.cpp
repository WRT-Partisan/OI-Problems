/*
 * @FilePath: \c++\P3063.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 16:31:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Edge
{
    int v, l, c;
};
struct Node
{
    int dis, x;
    bool operator<(const Node &a) const { return this->dis > a.dis; }
};
int n, m, x, u, v, l, c[505], dis[505], ans = INF;
vector<Edge> mp[505];
priority_queue<Node> q;
bool book[505];
void dijkstra(int x)
{
    memset(book, 0, sizeof(book));
    memset(dis, 0x3f, sizeof(dis));
    dis[1] = 0;
    q.push({0, 1});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
        {
            if (i.c < x)
                continue;
            if (dis[i.v] > dis[t] + i.l)
                dis[i.v] = dis[t] + i.l, q.push({dis[i.v], i.v});
        }
    }
}
signed main()
{
    cin >> n >> m >> x;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> l >> c[i], mp[u].push_back({v, l, c[i]}), mp[v].push_back({u, l, c[i]});
    for (int i = 1; i <= m; i++)
    {
        dijkstra(c[i]);
        if (dis[n] != INF)
            ans = min(ans, dis[n] + x / c[i]);
    }
    cout << ans;
    return 0;
}