/*
 * @FilePath: \c++\P8670.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-16 16:26:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, ans, dp[10000005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = n; i >= 1; i--)
    {
        dp[i] = (n / i) * (n / i) % MOD;
        for (int j = i * 2; j <= n; j += i)
            (dp[i] -= dp[j]) %= MOD;
        (ans += (i * i) % MOD * dp[i]) %= MOD;
    }
    cout << (ans + MOD) % MOD;
    return 0;
}