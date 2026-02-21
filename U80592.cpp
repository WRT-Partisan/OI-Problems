/*
 * @FilePath: \c++\U80592.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 09:04:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244354;
int n, m, u, v, w, dis[505][505], ans;
signed main()
{
    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, dis[u][v] = dis[v][u] = min({dis[u][v], dis[v][u], w});
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    for (int i = 1; i <= n; i++)
    {
        ans = 0;
        for (int j = 1; j <= n; j++)
            ans += dis[i][j], ans %= MOD;
        cout << ans << "\n";
    }
    return 0;
}