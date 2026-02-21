/*
 * @FilePath: \c++\P2176.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 17:04:36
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
int n, m, u, v, w, d[105], pre[105], dis[105], ospf, maxx;
bool book[105];
vector<Edge> mp[105];
priority_queue<Node> q;
void dijkstra_first()
{
    memset(d, 0x3f, sizeof(d));
    d[1] = 0;
    q.push({0, 1});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (book[i.v] == 0 && d[i.v] > d[t] + i.w)
                d[i.v] = d[t] + i.w, pre[i.v] = t, q.push({d[i.v], i.v});
    }
}
void dijkstra_then()
{
    memset(dis, 0x3f, sizeof(dis));
    memset(book, 0, sizeof(book));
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
            if (book[i.v] == 0 && dis[i.v] > dis[t] + i.w)
                dis[i.v] = dis[t] + i.w, q.push({dis[i.v], i.v});
    }
}
void dfs(int x)
{
    if (x == 1)
        return;
    for (auto &i : mp[x])
    {
        if (i.v == pre[x])
        {
            i.w *= 2;
            break;
        }
    }
    for (auto &i : mp[pre[x]])
    {
        if (i.v == x)
        {
            i.w *= 2;
            break;
        }
    }
    dijkstra_then();
    maxx = max(maxx, dis[n]);
    for (auto &i : mp[x])
    {
        if (i.v == pre[x])
        {
            i.w /= 2;
            break;
        }
    }
    for (auto &i : mp[pre[x]])
    {
        if (i.v == x)
        {
            i.w /= 2;
            break;
        }
    }
    dfs(pre[x]);
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dijkstra_first();
    ospf = d[n];
    dfs(n);
    cout << maxx - ospf;
    return 0;
}