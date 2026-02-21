/*
 * @FilePath: \c++\CF1185G1.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-19 15:14:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
int n, s, t[20], g[20], dp[32770][5], ans;
signed main()
{
    scanf("%lld%lld", &n, &s);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &t[i], &g[i]);
    dp[0][0] = 1;
    for (int i = 0; i < (1ll << n); i++)
    {
        for (int j = 0; j <= 3; j++)
        {
            for (int k = 1, wk = 1; k <= n; k++, wk <<= 1)
            {
                if (i & wk || g[k] == j)
                    continue;
                dp[i | wk][g[k]] += dp[i][j];
                dp[i | wk][g[k]] %= MOD;
            }
        }
    }
    for (int i = 0; i < (1ll << n); i++)
    {
        int num = 0;
        for (int j = 1, wj = 1; j <= n; j++, wj <<= 1)
            if (i & wj)
                num += t[j];
        if (num == s)
            ans += dp[i][1] + dp[i][2] + dp[i][3], ans %= MOD;
    }
    printf("%lld", ans);
    return 0;
}