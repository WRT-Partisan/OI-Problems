/*
 * @FilePath: \c++\wolf.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-18 21:26:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[205], b, sum, dp[205][205];
signed main()
{
    freopen("wolf.in", "r", stdin);
    freopen("wolf.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> b, sum += b;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int len = 1; len <= n; len++)
    {
        for (int i = 1; i <= n - len + 1; i++)
        {
            int j = i + len - 1;
            dp[i][j] = 1e18;
            for (int k = i; k <= j; k++)
                dp[i][j] = min(dp[i][j], dp[i][k - 1] + dp[k + 1][j] + a[i - 1] + a[j + 1]);
        }
    }
    cout << dp[1][n] + sum;
    return 0;
}