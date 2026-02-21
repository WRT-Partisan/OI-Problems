/*
 * @FilePath: \c++\ARC132C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 15:03:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244353;
int n, d, a[505], dp[505][2050];
// dp[i][j]表示前i项填完，[1,i-1)都使用，[i-d,i+d]的使用情况为j的合法方案
signed main()
{
    scanf("%lld%lld", &n, &d);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    dp[0][0] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 0; j < (1ll << (d * 2 + 1)); j++)
            if (dp[i - 1][j] > 0) /* 位移 */
                for (int k = -d; k <= d; k++)
                    if (((1ll << (d + k)) & j) == 0 /* 该数没用过 */ && (a[i] == -1 || a[i] == k + i) /* 当没有数或填的就是给的数 */ && 1 <= k + i && k + i <= n /* 填的数合法，在1到n的范围内 */)
                        dp[i][(j + (1ll << (d + k) /* 所选的数 */)) >> 1] = (dp[i][(j + (1ll << (d + k))) >> 1] + dp[i - 1][j]) % MOD;
    printf("%lld", dp[n][(1ll << d) - 1]);
    return 0;
}