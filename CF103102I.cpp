/*
 * @FilePath: \c++\CF103102I.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-16 16:45:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, dp[1000005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, dp[n - 1] = 1;
    if (n == 1)
        cout << 1, exit(0);
    for (int i = n - 2; i >= 1; i--)
    {
        dp[i] = 1;
        for (int j = 1; i * j <= n; j++)
        {
            if (i * j - 1 > i)
                (dp[i] += dp[i * j - 1]) %= MOD;
            if (i * j > i && i * j + 1 <= n && i > 1)
                (dp[i] += dp[i * j]) %= MOD;
            if (i * j + 1 > i && i * j + 2 <= n && i > 2)
                (dp[i] += dp[i * j + 1]) %= MOD;
        }
    }
    cout << dp[1] * n % MOD;
    return 0;
}