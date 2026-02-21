/*
 * @FilePath: \c++\ABC410E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-14 20:31:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x7f7f7f7f7f7f7f7f;
int n, h, m, a, b, ans, dp[3005][3005];
signed main()
{
    cin >> n >> h >> m;
    memset(dp, 0x7f, sizeof(dp));
    dp[0][0] = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a >> b;
        for (int j = 0; j <= h; j++)
        {
            if (dp[i - 1][j] == INF)
                continue;
            if (a + j <= h)
                dp[i][a + j] = min(dp[i][a + j], dp[i - 1][j]);
            if (dp[i - 1][j] + b <= m)
                dp[i][j] = min(dp[i][j], dp[i - 1][j] + b);
        }
        bool temp = 0;
        for (int j = 0; j <= h; j++)
        {
            if (dp[i][j] <= m)
            {
                temp = 1;
                break;
            }
        }
        if (temp)
            ans++;
        else
            break;
    }
    cout << ans;
    return 0;
}