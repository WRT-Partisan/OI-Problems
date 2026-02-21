/*
 * @FilePath: \c++\P1613.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 11:01:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, dis[55][55];
bool book[55][55][70];
signed main()
{
    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, dis[u][v] = 1, book[u][v][0] = 1;
    for (int t = 1; t <= 64; t++)
        for (int k = 1; k <= n; k++)
            for (int i = 1; i <= n; i++)
                for (int j = 1; j <= n; j++)
                    if (book[i][k][t - 1] && book[k][j][t - 1])
                        book[i][j][t] = 1, dis[i][j] = 1;
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    cout << dis[1][n];
    return 0;
}