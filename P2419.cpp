/*
 * @FilePath: \c++\P2419.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 09:14:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a, b, dis[105][105], ans;
signed main()
{
    memset(dis, 0x3f, sizeof(dis));
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    for (int i = 1; i <= m; i++)
        cin >> a >> b, dis[a][b] = 0;
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    for (int i = 1; i <= n; i++)
    {
        int sum = 0;
        for (int j = 1; j <= n; j++)
            sum += (dis[i][j] == 0 || dis[j][i] == 0);
        ans += sum == n;
    }
    cout << ans;
    return 0;
}