/*
 * @FilePath: \c++\ABC318D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 13:36:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, d[20][20], dp[65540];
// dp[i]:所有点选中状态为i时（状态压缩了出现的bool值），最大的边权和
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i < n; i++)
        for (int j = i + 1; j <= n; j++)
            scanf("%lld", &d[i][j]), d[j][i] = d[i][j];
    // 枚举状态（前驱状态<当前状态）
    for (int i = 0; i < (1ll << n); i++)
        for (int a = 1, wa = 1; a <= n; a++, wa <<= 1) // 点编号为a，对应二进制位为wa
            for (int b = 1, wb = 1; b <= n; b++, wb <<= 1)
                // 选取的不是同一个点且a和b都没有出现过
                if (a != b && (wa & i) == 0 && (wb & i) == 0)
                    dp[i + wa + wb] = max(dp[i + wa + wb], dp[i] + d[a][b]);
    printf("%lld", *max_element(dp, dp + (1ll << n)));
    return 0;
}