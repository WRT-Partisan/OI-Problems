/*
 * @FilePath: \c++\P3905.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 09:28:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, d, u, v, w, s, t, e[105][105], dis[105][105];
signed main()
{
    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, dis[u][v] = dis[v][u] = 0, e[u][v] = e[v][u] = w;
    cin >> d;
    while (d--)
        cin >> u >> v, dis[u][v] = dis[v][u] = e[u][v];
    cin >> s >> t;
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    cout << dis[s][t];
    return 0;
}