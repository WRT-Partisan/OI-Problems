/*
 * @FilePath: \c++\ABC395E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-12 21:08:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Edge
{
    int v, w;
};
struct Node
{
    int dis, x;
    bool operator<(const Node &a) const { return this->dis > a.dis; }
};
int n, m, x, u, v, dis[400005];
bool book[400005];
vector<Edge> mp[400005];
priority_queue<Node> q;
void dijkstra(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0;
    q.push({0, s});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (!book[i.v] && dis[i.v] > dis[t] + i.w)
                dis[i.v] = dis[t] + i.w, q.push({dis[i.v], i.v});
    }
}
signed main()
{
    cin >> n >> m >> x;
    for (int i = 1; i <= n; i++)
        mp[i].push_back({i + n, x}), mp[i + n].push_back({i, x});
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back({v, 1}), mp[v + n].push_back({u + n, 1});
    dijkstra(1);
    cout << min(dis[n], dis[n * 2]);
    return 0;
}