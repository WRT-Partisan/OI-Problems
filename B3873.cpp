/*
 * @FilePath: \c++\B3873.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-01 17:08:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1000000000;
int n, L, c[100005], l[100005], suml, dp[2005];
signed main()
{
    scanf("%lld%lld", &n, &L);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &c[i], &l[i]);
    for (int i = 1; i <= L; i++)
        dp[i] = INF;
    for (int i = 1; i <= n; i++)
    {
        for (int j = L; j >= 1; j--)
        {
            if (j < l[i])
                dp[j] = min(dp[j], c[i]);
            else
                dp[j] = min(dp[j], dp[j - l[i]] + c[i]);
        }
    }
    if (dp[L] == INF)
        printf("no solution");
    else
        printf("%lld", dp[L]);
    return 0;
}