/*
 * @FilePath: \c++\CF1175E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-22 16:13:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, dp[550005][25], l, r, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> l >> r, dp[l][0] = max(dp[l][0], r);
    for (int i = 1; i <= 500000; i++)
        dp[i][0] = max(dp[i][0], dp[i - 1][0]);
    for (int i = 1; i <= 20; i++)
        for (int j = 0; j <= 500000; j++)
            dp[j][i] = dp[dp[j][i - 1]][i - 1];
    while (m--)
    {
        cin >> l >> r, ans = 0;
        for (int i = 20; i >= 0; i--)
            if (dp[l][i] < r)
                ans += (1 << i), l = dp[l][i];
        cout << (dp[l][0] >= r ? ans + 1 : -1) << "\n";
    }
    return 0;
}