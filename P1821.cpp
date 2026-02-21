/*
 * @FilePath: \c++\P1821.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 09:11:28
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
int n, m, s, u, v, w, dis[1005], fdis[1005], ans;
bool book[1005];
vector<Edge> mp[1005];
vector<Edge> fmp[1005];
priority_queue<Node> q;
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
            if (dis[i.v] > dis[t] + i.w)
                dis[i.v] = dis[t] + i.w, q.push({dis[i.v], i.v});
    }
}
void fdijkstra(int s)
{
    memset(book, 0, sizeof(book));
    memset(fdis, 0x3f, sizeof(fdis));
    fdis[s] = 0;
    q.push({fdis[s], s});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : fmp[t])
            if (fdis[i.v] > fdis[t] + i.w)
                fdis[i.v] = fdis[t] + i.w, q.push({fdis[i.v], i.v});
    }
}
signed main()
{
    cin >> n >> m >> s;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), fmp[v].push_back({u, w});
    dijkstra(s);
    fdijkstra(s);
    for (int i = 1; i <= n; i++)
        ans = max(ans, dis[i] + fdis[i]);
    cout << ans;
    return 0;
}