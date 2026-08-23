/*
 * @FilePath: \c++\CF1051D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 20:16:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, k, dp[1005][2005][4];
// 0: 00, 1: 01, 2: 10, 3: 11
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k, dp[1][1][0] = dp[1][2][1] = dp[1][2][2] = dp[1][1][3] = 1;
    for (int i = 2; i <= n; i++)
    {
        for (int j = 0; j <= k; j++)
        {
            dp[i][j][0] = (dp[i - 1][j][0] + dp[i - 1][j][1] + dp[i - 1][j][2] + (j > 0 ? dp[i - 1][j - 1][3] : 0ll)) % MOD;
            dp[i][j][1] = ((j > 0 ? dp[i - 1][j - 1][0] : 0ll) + dp[i - 1][j][1] + (j > 1 ? dp[i - 1][j - 2][2] : 0ll) + (j > 0 ? dp[i - 1][j - 1][3] : 0ll)) % MOD;
            dp[i][j][2] = ((j > 0 ? dp[i - 1][j - 1][0] : 0ll) + dp[i - 1][j][2] + (j > 1 ? dp[i - 1][j - 2][1] : 0ll) + (j > 0 ? dp[i - 1][j - 1][3] : 0ll)) % MOD;
            dp[i][j][3] = (dp[i - 1][j][3] + dp[i - 1][j][1] + dp[i - 1][j][2] + (j > 0 ? dp[i - 1][j - 1][0] : 0ll)) % MOD;
        }
    }
    cout << accumulate(dp[n][k], dp[n][k] + 4, 0ll) % MOD;
    return 0;
}