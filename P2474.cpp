/*
 * @FilePath: \c++\P2474.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 20:59:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a, b, mn[105][105], mx[105][105], ans1, ans2, ans3;
char c;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> a >> b;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> c;
            if (i == j || c == '=')
                mn[i][j] = mx[i][j] = 0;
            else if (c == '-')
                mn[i][j] = -1, mx[i][j] = -2;
            else if (c == '+')
                mn[i][j] = 2, mx[i][j] = 1;
            else
                mn[i][j] = 2, mx[i][j] = -2;
        }
    }
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                mn[i][j] = min(mn[i][j], mn[i][k] + mn[k][j]), mx[i][j] = max(mx[i][j], mx[i][k] + mx[k][j]);
    for (int i = 1; i <= n; i++)
    {
        if (i == a || i == b)
            continue;
        for (int j = i + 1; j <= n; j++)
        {
            if (j == a || j == b)
                continue;
            if (mx[a][j] > mn[i][b] || mx[a][i] > mn[j][b])
                ans1++;
            else if (mn[a][j] < mx[i][b] || mn[a][i] < mx[j][b])
                ans3++;
            else if ((mx[a][j] == mn[a][j] && mn[a][j] == mx[i][b] && mx[i][b] == mn[i][b]) || (mx[a][i] == mn[j][b] && mn[j][b] == mn[a][i] && mn[a][i] == mx[j][b]))
                ans2++;
        }
    }
    cout << ans1 << " " << ans2 << " " << ans3;
    return 0;
}