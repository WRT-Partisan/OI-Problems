/*
 * @FilePath: \c++\HDU7415.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 14:39:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, a[1234570], dp[1234570][2][2];
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s, n = s.size();
    for (int i = 1; i <= n; i++)
        a[i] = s[i - 1] - '0';
    dp[0][1][1] = 1;
    for (int i = 0; i < n; i++)
    {
        if (a[i + 1])
        {
            (dp[i + 1][1][0] += dp[i][1][1] + dp[i][1][0]) %= MOD;
            (dp[i + 1][0][1] += dp[i][0][1] + dp[i][1][1]) %= MOD;
            (dp[i + 1][0][0] += dp[i][0][1] * 2 + dp[i][1][0] * 2 + dp[i][0][0] * 3 + dp[i][1][1]) %= MOD;
        }
        else
        {
            (dp[i + 1][1][1] += dp[i][1][1]) %= MOD;
            (dp[i + 1][1][0] += dp[i][1][0] * 2) %= MOD;
            (dp[i + 1][0][1] += dp[i][0][1] * 2) %= MOD;
            (dp[i + 1][0][0] += dp[i][0][0] * 3) %= MOD;
        }
    }
    cout << (dp[n][0][0] + dp[n][0][1] + dp[n][1][0] + dp[n][1][1]) % MOD;
    return 0;
}