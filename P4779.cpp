/*
 * @FilePath: \c++\P4779.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 11:01:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Edge
{
    int v, w;
};
struct Node
{
    int x, dis;
    bool operator<(const Node a) const { return this->dis > a.dis; }
};
int n, m, s, u, v, w, dis[100005];
bool book[100005];
vector<Edge> mp[100005];
priority_queue<Node> q;
void dij(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0, q.push({s, 0});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (!book[i.v] && dis[i.v] > dis[t] + i.w)
                dis[i.v] = dis[t] + i.w, q.push({i.v, dis[i.v]});
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> s;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w});
    dij(s);
    for (int i = 1; i <= n; i++)
        cout << dis[i] << " ";
    return 0;
}