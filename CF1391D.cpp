/*
 * @FilePath: \c++\CF1391D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-19 14:12:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, dp[1000005][10], num[10], w[1000005];
char c;
void init()
{
    for (int i = 0; i < 8; i++)
        num[i] = __builtin_popcount(i);
}
bool judge(int x, int y)
{
    for (int l = 1, w1 = 1, w2 = 2; l < n; l++, w1 <<= 1, w2 <<= 1)
        if ((((x & w1) > 0) + ((y & w1) > 0) + ((x & w2) > 0) + ((y & w2) > 0)) % 2 == 0)
            return 0;
    return 1;
}
signed main()
{
    cin >> n >> m;
    if (n > 3)
        cout << -1;
    else if (n == 1)
        cout << 0;
    else
    {
        init();
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                cin >> c, w[j] += (c - '0') << (i - 1);
        memset(dp, 0x3f, sizeof(dp));
        for (int i = 0; i < (1ll << n); i++)
            dp[1][i] = num[i ^ w[1]];
        for (int i = 2; i <= m; i++)
            for (int j = 0; j < (1ll << n); j++)
                for (int k = 0; k < (1ll << n); k++)
                    if (judge(j, k))
                        dp[i][k] = min(dp[i][k], dp[i - 1][j] + num[k ^ w[i]]);
        cout << *min_element(dp[m], dp[m] + (1ll << n));
    }
    return 0;
}