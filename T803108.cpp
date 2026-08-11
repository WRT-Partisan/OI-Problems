/*
 * @FilePath: \c++\T803108.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-11 15:41:32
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
    bool operator<(const Node &a) const { return this->dis > a.dis; }
};
int n, m, c, v, a, b, dis[100005], book[100005];
vector<Edge> mp[100005];
priority_queue<Node> q;
void dijkstra(int s)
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
    cin >> n >> m >> c;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= 20; j++)
        {
            int w = (1ll << j);
            if (w == i || (w ^ i) > n)
                continue;
            mp[i].push_back({i ^ w, w * c});
        }
    }
    for (int i = 1; i <= m; i++)
        cin >> a >> b >> v, mp[a].push_back({b, v});
    cin >> a >> b;
    mp[a].push_back({b, (a ^ b) * c});
    dijkstra(a);
    cout << dis[b];
    return 0;
}