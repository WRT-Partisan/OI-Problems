/*
 * @FilePath: \c++\CF144D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 18:09:31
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
int n, m, s, u, v, w, l, dis[100005], ans;
bool book[100005];
vector<Edge> mp[100005];
priority_queue<Node> q;
set<pair<int, int>> st;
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
            if (dis[i.v] > dis[t] + i.w)
                dis[i.v] = dis[t] + i.w, q.push({dis[i.v], i.v});
    }
}
signed main()
{
    cin >> n >> m >> s;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    cin >> l;
    dijkstra(s);
    for (int i = 1; i <= n; i++)
    {
        ans += dis[i] == l;
        for (auto j : mp[i])
        {
            if (st.count({min(i, j.v), max(i, j.v)}))
                continue;
            st.insert({min(i, j.v), max(i, j.v)});
            if (dis[i] < l && l < j.w + dis[i] && j.w + dis[i] + dis[j.v] > l * 2)
                ans++;
            if (dis[j.v] < l && l < j.w + dis[j.v] && j.w + dis[j.v] + dis[i] > l * 2)
                ans++;
            if (dis[i] < l && l < dis[i] + j.w && dis[i] + dis[j.v] + j.w == l * 2)
                ans++;
        }
    }
    cout << ans;
    return 0;
}