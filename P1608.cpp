/*
 * @FilePath: \c++\P1608.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-24 18:34:38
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
int n, m, u, v, w, d[2005], c[2005], b[2005], mp[2005][2005];
priority_queue<Node> q;
void dijk(int s)
{
    memset(d, 0x3f, sizeof(d));
    d[s] = 0, q.push({s, 0}), c[s] = 1;
    while (!q.empty())
    {
        int t = q.top().x;
        q.pop();
        if (b[t])
            continue;
        b[t] = 1;
        for (int i = 1; i <= n; i++)
        {
            if (!b[i] && d[i] > d[t] + mp[t][i])
                q.push({i, d[i] = d[t] + mp[t][i]}), c[i] = c[t];
            else if (d[i] == d[t] + mp[t][i])
                c[i] += c[t];
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, memset(mp, 0x3f, sizeof(mp));
    while (m--)
        cin >> u >> v >> w, mp[u][v] = min(mp[u][v], w);
    dijk(1);
    if (d[n] == INF)
        cout << "No answer", exit(0);
    cout << d[n] << " " << c[n];
    return 0;
}