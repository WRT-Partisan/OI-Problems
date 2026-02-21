/*
 * @FilePath: \c++\P3366.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 09:41:16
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
int n, m, u, v, w, dis[5005], cnt;
bool book[5005];
vector<Edge> mp[5005];
priority_queue<Node> q;
bool prim(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0, q.push({s, 0});
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (book[t])
            continue;
        book[t] = 1, cnt++;
        for (auto i : mp[t])
            if (!book[i.v] && dis[i.v] > i.w)
                dis[i.v] = i.w, q.push({i.v, dis[i.v]});
    }
    return cnt < n - 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    if (prim(1))
        cout << "orz", exit(0);
    cout << accumulate(dis + 1, dis + n + 1, 0);
    return 0;
}