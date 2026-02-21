/*
 * @FilePath: \c++\CF165E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-02 16:47:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = (1 << 22) - 1;
int n, a[1000005], dp[1 << 22];
signed main()
{
    memset(dp, -1, sizeof(dp));
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], dp[~a[i] & INF] = a[i];
    for (int i = INF; i > 0; i--)
    {
        if (dp[i] == -1)
        {
            for (int j = 1; j <= 22; j++)
            {
                if (!(i & (1 << (j - 1))) && dp[i | (1 << (j - 1))] != -1)
                {
                    dp[i] = dp[i | (1 << (j - 1))];
                    break;
                }
            }
        }
    }
    for (int i = 1; i <= n; i++)
        cout << dp[a[i]] << " ";
    return 0;
}