/*
 * @FilePath: \c++\P2047.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 10:50:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, m, u, v, w, dis[105][105], cnt[105][105];
double ans[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    memset(dis, 0x3f, sizeof(dis));
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, dis[u][v] = dis[v][u] = w, cnt[u][v] = cnt[v][u] = 1;
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (dis[i][j] > dis[i][k] + dis[k][j])
                    dis[i][j] = dis[i][k] + dis[k][j], cnt[i][j] = cnt[i][k] * cnt[k][j];
                else if (dis[i][j] == dis[i][k] + dis[k][j])
                    cnt[i][j] += cnt[i][k] * cnt[k][j];
            }
        }
    }
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (i == j || j == k || i == k || dis[i][j] != dis[i][k] + dis[k][j])
                    continue;
                ans[k] += (double)(cnt[i][k] * cnt[k][j]) / cnt[i][j];
            }
        }
        cout << fixed << setprecision(3) << ans[k] << "\n";
    }
    return 0;
}