/*
 * @FilePath: \c++\CF10D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-18 18:31:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[505] = {-1}, m, b[505] = {-1}, dp[505][505], p[505][505], ans, now, pt[505], c, ai, bi;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> m;
    for (int i = 1; i <= m; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
    {
        int x = 0, idx = 0;
        for (int j = 1; j <= m; j++)
        {
            dp[i][j] = dp[i - 1][j], p[i][j] = j;
            if (a[i] == b[j])
            {
                if (dp[i][j] < x + 1)
                    dp[i][j] = x + 1, p[i][j] = idx;
            }
            else if (b[j] < a[i])
            {
                if (dp[i - 1][j] > x)
                    x = dp[i - 1][j], idx = j;
            }
        }
    }
    for (int i = 1; i <= m; i++)
        if (dp[n][i] > ans)
            ans = dp[n][i], now = i;
    cout << ans << "\n", ai = n, bi = now;
    if (!ans)
        return 0;
    while (ai > 0 || bi > 0)
    {
        if (p[ai][bi] != bi)
            pt[++c] = b[bi];
        bi = p[ai][bi], ai--;
    }
    for (int i = c; i > 0; i--)
        cout << pt[i] << " ";
    return 0;
}