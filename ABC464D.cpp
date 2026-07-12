/*
 * @FilePath: \c++\ABC464D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 19:49:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, x[200005], y[200005], dp[200005][2];
string s;
// R:0,S:1
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            dp[i][0] = dp[i][1] = 0;
        cin >> n >> s;
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i < n; i++)
            cin >> y[i];
        s = 'A' + s;
        for (int i = 1; i <= n; i++)
        {
            if (s[i] == 'R')
            {
                dp[i][0] = max(dp[i - 1][0], dp[i - 1][1]);
                dp[i][1] = max(dp[i - 1][0] + y[i - 1], dp[i - 1][1]) - x[i];
            }
            else
            {
                dp[i][0] = max(dp[i - 1][0], dp[i - 1][1]) - x[i];
                dp[i][1] = max(dp[i - 1][0] + y[i - 1], dp[i - 1][1]);
            }
        }
        cout << max(dp[n][0], dp[n][1]) << "\n";
    }
    return 0;
}