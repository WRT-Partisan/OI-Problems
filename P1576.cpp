/*
 * @FilePath: \c++\P1576.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 09:21:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Edge
{
    int v;
    double w;
};
struct Node
{
    double dis;
    int x;
    bool operator<(const Node &a) const { return this->dis < a.dis; }
};
int n, m, u, v, s, t;
double dis[2005], w;
bool book[2005];
vector<Edge> mp[2005];
priority_queue<Node> q;
void dijkstra(int s)
{
    dis[s] = 1;
    q.push({dis[s], s});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (dis[i.v] < dis[t] * i.w)
                dis[i.v] = dis[t] * i.w, q.push({dis[i.v], i.v});
    }
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, 1 - w * 0.01}), mp[v].push_back({u, 1 - w * 0.01});
    cin >> s >> t;
    dijkstra(s);
    printf("%.8lf", 100 / dis[t]);
    return 0;
}