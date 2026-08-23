/*
 * @FilePath: \c++\CF474D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 15:50:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int t, k, a, b, dp[100005] = {1}, s[100005] = {1};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t >> k;
    for (int i = 1; i <= 100000; i++)
        dp[i] = (dp[i - 1] + (i >= k ? dp[i - k] : 0ll)) % MOD, s[i] = (s[i - 1] + dp[i]) % MOD;
    while (t--)
        cin >> a >> b, cout << (s[b] - s[a - 1] + MOD) % MOD << "\n";
    return 0;
}