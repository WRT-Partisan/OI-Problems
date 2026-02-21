/*
 * @FilePath: \c++\P6175.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 14:34:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e17;
int n, m, u, v, w, dis[105][105], mp[105][105], ans = INF;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++)
            dis[i][j] = dis[j][i] = mp[i][j] = mp[j][i] = INF;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, dis[u][v] = dis[v][u] = mp[u][v] = mp[v][u] = min(dis[u][v], w);
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i < k; i++)
            for (int j = i + 1; j < k; j++)
                ans = min(ans, dis[i][j] + mp[i][k] + mp[k][j]);
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[j][i] = dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    }
    if (ans == INF)
        cout << "No solution.";
    else
        cout << ans;
    return 0;
}