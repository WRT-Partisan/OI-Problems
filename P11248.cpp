/*
 * @FilePath: \c++\P11248.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 10:28:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, m, x, dp[2][505][305], ans;
char c[505][505];
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        memset(dp, 0, sizeof(dp));
        ans = 0;
        scanf("%lld%lld%lld", &n, &m, &x);
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                cin >> c[i][j];
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                for (int k = 0; k <= x; k++)
                {
                    dp[i & 1][j][k] = max(dp[(i - 1) & 1][j][k], dp[i & 1][j - 1][k]) + (c[i][j] == '1');
                    if (c[i][j] == '?' && k)
                        dp[i & 1][j][k] = max({dp[i & 1][j][k], dp[(i - 1) & 1][j][k - 1] + 1, dp[i & 1][j - 1][k - 1] + 1});
                }
            }
        }
        for (int k = 0; k <= x; k++)
            ans = max(ans, dp[n & 1][m][k]);
        printf("%lld\n", ans);
    }
    return 0;
}