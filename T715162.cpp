/*
 * @FilePath: \c++\T715162.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-26 19:15:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e17;
int m, n, mp[15][15][15], ans = INF;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> m >> n;
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++)
            for (int k = 1; k <= n; k++)
                cin >> mp[i][j][k];
    for (int i = 1; i <= n; i++)
        cin >> mp[0][0][i];
    for (int i = 1; i <= n; i++)
        cin >> mp[m + 1][i][0];
    for (int a = 1; a <= n; a++)
    {
        for (int b = 1; b <= n; b++)
        {
            if (a == b)
                continue;
            for (int c = 1; c <= n; c++)
            {
                if (c == a || c == b)
                    continue;
                int sum = INF;
                for (int la = 1; la <= m; la++)
                {
                    if (mp[la][a][b] == -1)
                        continue;
                    for (int lb = la + 1; lb <= m; lb++)
                    {
                        if (mp[lb][b][c] == -1)
                            continue;
                        sum = min(sum, mp[la][a][b] + mp[lb][b][c]);
                    }
                }
                if (sum == INF)
                    continue;
                ans = min(ans, sum + mp[0][0][a] + mp[m + 1][c][0]);
            }
        }
    }
    cout << ans;
    return 0;
}