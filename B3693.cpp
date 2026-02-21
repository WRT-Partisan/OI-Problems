/*
 * @FilePath: \c++\B3693.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-16 15:51:57
 * @Version: 0.0.1
 * @LastEditors: Please set LastEditors
 * @LastEditTime: 2024-10-05 08:00:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long

int t, n, m, q, s[2005][2005], u, v, x, y, ans;
signed main()
{
    cin >> t;
    while (t--)
    {
        ans = 0;
        cin >> n >> m >> q;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                cin >> u;
                s[i][j] = s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1] + u;
            }
        }
        for (int i = 1; i <= q; i++)
        {
            cin >> u >> v >> x >> y;
            ans ^= s[x][y] - s[u - 1][y] - s[x][v - 1] + s[u - 1][v - 1];
        }
        cout << ans << endl;
    }

    return 0;
}