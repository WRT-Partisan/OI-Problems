/*
 * @FilePath: \c++\P4568.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 11:54:30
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
int n, m, k, s, t, u, v, w, dis[500005];
bool book[500005];
priority_queue<Node> q;
vector<Edge> mp[500005];
void dijkstra(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0, q.push({0, s}), dis[s] = 0;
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
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k >> s >> t;
    for (int i = 1; i <= m; i++)
    {
        cin >> u >> v >> w;
        mp[u].push_back({v, w});
        mp[v].push_back({u, w});
        for (int j = 1; j <= k; j++)
        {
            mp[u + j * n].push_back({v + j * n, w});
            mp[v + j * n].push_back({u + j * n, w});
            mp[u + (j - 1) * n].push_back({v + j * n, 0});
            mp[v + (j - 1) * n].push_back({u + j * n, 0});
        }
    }
    for (int i = 0; i < k; i++)
        mp[i * n + t].push_back({(i + 1) * n + t, 0});
    dijkstra(s);
    cout << dis[t + n * k];
    return 0;
}