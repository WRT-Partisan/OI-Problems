/*
 * @FilePath: \c++\CF1912K.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-18 19:29:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, a[200005], dp[5][5];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        if (a[i] & 1)
        {
            dp[3][3] = ((dp[3][3] + dp[2][3]) % MOD + dp[3][2]) % MOD;
            dp[3][2] = ((dp[3][2] + dp[3][1]) % MOD + dp[2][2]) % MOD;
            dp[2][1] = (dp[2][1] + dp[1][1]) % MOD;
            dp[2][3] = (dp[2][3] + dp[1][3]) % MOD;
            dp[1][1] = (dp[1][1] + 1) % MOD;
            dp[1][2] = (dp[1][2] + 1) % MOD;
        }
        else
        {
            dp[3][0] = (dp[3][0] * 2 % MOD + dp[2][0]) % MOD;
            dp[3][1] = ((dp[3][1] + dp[2][1]) % MOD + dp[3][3]) % MOD;
            dp[2][0] = (dp[2][0] + dp[1][0]) % MOD;
            dp[2][2] = (dp[2][2] + dp[1][2]) % MOD;
            dp[1][0] = (dp[1][0] + 1) % MOD;
            dp[1][3] = (dp[1][3] + 1) % MOD;
        }
    }
    cout << ((dp[3][0] + dp[3][1]) % MOD + (dp[3][2] + dp[3][3]) % MOD) % MOD;
    return 0;
}