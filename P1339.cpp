/*
 * @FilePath: \c++\P1339.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 09:01:53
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
    bool operator<(const Node a) const { return this->dis > a.dis; }
};
int n, m, s, t, u, v, w, dis[2505];
vector<Edge> mp[2505];
priority_queue<Node> q;
bool book[2505];
void dijkstra(int s)
{
    memset(book, 0, sizeof(book));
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
            if (book[i.v] == 0 && dis[t] + i.w < dis[i.v])
                dis[i.v] = dis[t] + i.w, q.push({dis[i.v], i.v});
    }
}
signed main()
{
    cin >> n >> m >> s >> t;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dijkstra(s);
    cout << dis[t];
    return 0;
}