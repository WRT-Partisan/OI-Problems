/*
 * @FilePath: \c++\P10111.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-24 11:27:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[1005], b[1005], c[1005], dp[1005][1005][3], ans;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i < n; i++)
        scanf("%lld", &b[i]);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &c[i]);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            for (int k = 0; k < 3; k++)
            {
                int s = -10000000000;
                if ((c[i] + 1) % 3 == k)
                    dp[i][j][k] = a[i] * 2;
                else if (c[i] == k)
                    dp[i][j][k] = a[i];
                if (j < i - 1 || i == 1)
                    s = max(s, dp[i - 1][j][k]);
                if (j > 0)
                    s = max(s, max(dp[i - 1][j - 1][(k + 1) % 3], dp[i - 1][j - 1][(k + 2) % 3]) - b[j]);
                dp[i][j][k] += s;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        ans = max(ans, dp[n][i][0]);
        ans = max(ans, dp[n][i][1]);
        ans = max(ans, dp[n][i][2]);
    }
    printf("%lld", ans);
    return 0;
}