/*
 * @FilePath: \c++\CF105633C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-26 16:22:36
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
int n, m, p[100005], u, v, w, dis[100005], ans;
bool book[100005];
vector<Edge> mp[100005];
priority_queue<Node> q;
void dijk(int s)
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
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> p[i];
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dijk(1);
    for (int i = 1; i <= n; i++)
        ans += p[i] * dis[i];
    cout << ans;
    return 0;
}