/*
 * @FilePath: \c++\P1044.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-05 10:22:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, dp[20];
signed main()
{
    scanf("%lld", &n);
    dp[0] = dp[1] = 1;
    for (int i = 2; i <= n; i++)
        for (int j = 0; j < i; j++)
            dp[i] += dp[j] * dp[i - j - 1];
    printf("%lld", dp[n]);

    return 0;
}