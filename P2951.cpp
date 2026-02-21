/*
 * @FilePath: \c++\P2951.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 10:54:25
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
int m, n, u, v, dis[20005], maxx, id, num;
bool book[20005];
vector<Edge> mp[20005];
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
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back({v, 1}), mp[v].push_back({u, 1});
    dijkstra(1);
    for (int i = 1; i <= n; i++)
    {
        if (dis[i] > maxx)
            maxx = dis[i], id = i, num = 1;
        else if (dis[i] == maxx)
            num++;
    }
    cout << id << " " << maxx << " " << num;
    return 0;
}