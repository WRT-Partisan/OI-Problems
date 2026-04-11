/*
 * @FilePath: \c++\P14923.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-04 15:35:29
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
int n, m, a, b, c[100005], u, v, w, d[100005], ans;
bool book[100005];
vector<Edge> mp[100005];
priority_queue<Node> q;
void dijk(int s)
{
    memset(d, 0x3f, sizeof(d));
    d[s] = 0, q.push({s, 0});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1;
        for (auto i : mp[t])
            if (!book[i.v] && d[i.v] > d[t] + i.w)
                q.push({i.v, d[i.v] = d[t] + i.w});
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> b >> a;
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dijk(a);
    for (int i = 1; i <= n; i++)
        ans += d[i] < d[b] ? c[i] : 0;
    cout << ans;
    return 0;
}