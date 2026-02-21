/*
 * @FilePath: \c++\P3003.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 10:46:09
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
int m, n, s, t1, t2, u, v, w, dis1[100005], dis2[100005];
bool book[100005];
vector<Edge> mp[100005];
priority_queue<Node> q;
void dijkstra()
{
    memset(dis1, 0x3f, sizeof(dis1));
    memset(book, 0, sizeof(book));
    dis1[t1] = 0;
    q.push({dis1[t1], t1});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (dis1[i.v] > dis1[t] + i.w)
                dis1[i.v] = dis1[t] + i.w, q.push({dis1[i.v], i.v});
    }
    memset(dis2, 0x3f, sizeof(dis2));
    memset(book, 0, sizeof(book));
    dis2[t2] = 0;
    q.push({dis2[t2], t2});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (dis2[i.v] > dis2[t] + i.w)
                dis2[i.v] = dis2[t] + i.w, q.push({dis2[i.v], i.v});
    }
}
signed main()
{
    cin >> m >> n >> s >> t1 >> t2;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dijkstra();
    cout << min(dis1[s] + dis1[t2], dis2[s] + dis2[t1]);
    return 0;
}