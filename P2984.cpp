/*
 * @FilePath: \c++\P2984.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 11:00:31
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
int n, m, b, u, v, w, dis[50005];
bool book[50005];
vector<Edge> mp[50005];
priority_queue<Node> q;
void dijkstra(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0;
    q.push({dis[s], s});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (dis[i.v] > dis[t] + i.w)
                dis[i.v] = dis[t] + i.w, q.push({dis[i.v], i.v});
    }
}
signed main()
{
    cin >> n >> m >> b;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dijkstra(1);
    while (b--)
        cin >> u >> v, cout << dis[u] + dis[v] << "\n";
    return 0;
}