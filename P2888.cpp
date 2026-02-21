/*
 * @FilePath: \c++\P2888.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 09:22:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, t, u, v, w, dis[305][305];
signed main()
{
    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m >> t;
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, dis[u][v] = min({dis[u][v], w});
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[i][j] = min(dis[i][j], max(dis[i][k], dis[k][j]));
    while (t--)
        cin >> u >> v, cout << (dis[u][v] == INF ? -1 : dis[u][v]) << "\n";
    return 0;
}