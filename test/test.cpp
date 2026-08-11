/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, s, f, a[105], b[105], ta[105], tb[105], w[105], cnt, dp[1000005] = {1};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> s;
    for (int i = 1; i <= s; i++)
        cin >> a[i], ta[a[i]]++;
    cin >> f;
    for (int i = 1; i <= f; i++)
        cin >> b[i], tb[b[i]]++;
    for (int i = 1; i <= 100; i++)
        if (ta[i] && tb[i])
            w[++cnt] = i;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= cnt; j++)
            if (i - w[j] >= 0)
                dp[i] = (dp[i] + dp[i - w[j]]) % MOD;
    cout << dp[n];
    return 0;
}