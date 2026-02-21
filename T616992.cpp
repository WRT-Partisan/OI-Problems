/*
 * @FilePath: \c++\T616992.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 14:09:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, s, x, f, dp[5005][5005];
// dp[敌人编号][输的场数][咒术强度] = 最大战斗力
signed main()
{
    cin >> t;
    while (t--)
    {
        memset(dp, 0, sizeof(dp));
        cin >> n >> s >> x;
        dp[0][0] = s;
        for (int i = 1; i <= n; i++)
        {
            cin >> f;
            for (int j = min(i, 150ll); j >= 0; j--)
            {
                for (int k = min(i, 80ll); k >= 0; k--)
                {
                    if (dp[j][k] > 0)
                    {
                        if (dp[j][k] + x + k >= f)
                            dp[j][k] = dp[j][k] + x + k;
                        else
                            dp[j][k] = 0;
                    }
                    if (j > 0 && k > 0 && dp[j - 1][k - 1] < f)
                        dp[j][k] = max(dp[j][k], dp[j - 1][k - 1]);
                    if (j > 0 && dp[j - 1][k] > 0 && dp[j - 1][k] + x + k < f)
                        dp[j][k] = max(dp[j][k], dp[j - 1][k] + x + k);
                    if (k > 0 && dp[j][k - 1] > 0 && dp[j][k - 1] >= f)
                        dp[j][k] = max(dp[j][k], dp[j][k - 1]);
                }
            }
        }
        bool temp = 0;
        for (int i = 0; i <= 150; i++)
        {
            for (int j = 0; j <= 80; j++)
            {
                if (dp[i][j] > 0)
                {
                    cout << n - i << "\n";
                    temp = 1;
                    break;
                }
            }
            if (temp)
                break;
        }
    }
    return 0;
}