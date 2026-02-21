/*
 * @FilePath: \c++\B3647.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 18:06:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, w, dis[105][105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, dis[u][v] = dis[v][u] = min(dis[u][v], w);
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
            cout << dis[i][j] << " ";
        cout << "\n";
    }
    return 0;
}