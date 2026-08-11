/*
 * @FilePath: \c++\T800523.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 14:46:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, a[300005], dp[300005], ans, b[300005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    reverse(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
    {
        for (int s = (a[i] - 1) & a[i]; s; s = (s - 1) & a[i]) // 枚举 a[i] 的子集
        {
            if (!b[s])
                continue;
            dp[a[i]] = (dp[a[i]] + dp[s] + 1) % MOD;
        }
        b[a[i]] = 1;
    }
    for (int i = 1; i <= n; i++)
        ans = (ans + dp[a[i]]) % MOD;
    cout << ans;
    return 0;
}