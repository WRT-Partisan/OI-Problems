/*
 * @FilePath: \c++\P1119.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 09:53:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, t[205], dis[205][205], u, v, w, q, id;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    memset(dis, 0x3f, sizeof(dis));
    for (int i = 0; i < n; i++)
        dis[i][i] = 0, cin >> t[i];
    t[n] = INF;
    while (m--)
        cin >> u >> v >> w, dis[u][v] = dis[v][u] = w;
    cin >> q;
    while (q--)
    {
        cin >> u >> v >> w;
        while (t[id] <= w)
        {
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    dis[i][j] = min(dis[i][j], dis[i][id] + dis[id][j]);
            id++;
        }
        cout << (t[u] > w || t[v] > w || dis[u][v] == INF ? -1 : dis[u][v]) << "\n";
    }
    return 0;
}