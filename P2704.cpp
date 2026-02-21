/*
 * @FilePath: \c++\P2704.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-30 12:59:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
int n, m, kx[70], sl[70], cnt = 0, mp[105], ans; // n 行 m 列
// kx[i] 存放第 i 种可行方案, cnt 统计一共有多少种可行方案
int dp[105][70][70];
// dp[i][j][k] 代表第 i 行放 kx[j], 第 i-1 行放 kx[k] 时的最大炮兵数量
// -1 代表此状态不可行
// 初始化出对于 m 列的情况下, 所有的可行方案
void init()
{
    for (int i = 0; i <= (1 << m) - 1; i++)
    {
        int j = i << 1, k = i << 2;
        if ((i & j) == 0 && (i & k) == 0)
            kx[cnt] = i, sl[cnt++] = __builtin_popcount(i);
    }
    cnt--;
}
// 将这一行的地形 s 处理成 int
int dx(string s)
{
    int ans = 0;
    for (int i = 0; i < s.size(); i++)
    {
        ans = (ans << 1);
        if (s[i] == 'H')
            ans++;
    }
    return ans;
}
signed main()
{
    cin >> n >> m;
    init();
    memset(dp, -1, sizeof(dp));
    for (int i = 1; i <= n; i++)
        cin >> s, mp[i] = dx(s);
    // 第一行
    for (int j = 0; j <= cnt; j++)
        if ((kx[j] & mp[1]) == 0)
            dp[1][j][0] = sl[j];
    // 第二行
    for (int j = 0; j <= cnt; j++)
        // 第二行填 kx[j]
        if ((kx[j] & mp[2]) == 0)
            for (int k = 0; k <= cnt; k++)
                // 第一行填 kx[k]
                if (dp[1][k][0] >= 0 && (kx[j] & kx[k]) == 0)
                    dp[2][j][k] = max(dp[2][j][k], dp[1][k][0] + sl[j]);
    // 填第 3~n 行
    for (int i = 3; i <= n; i++) // 第 i 行
    {
        for (int j = 0; j <= cnt; j++) // 往第i行放入状态 kx[j]
        {
            if ((kx[j] & mp[i]) != 0)
                continue;                      // 确保准备要放的状态 kx[j] 与第 i 行的地形不冲突
            for (int k = 0; k <= cnt; k++)     // 枚举第 i-1 行的状态 dp[i-1][k][p]
                for (int p = 0; p <= cnt; p++) // k 代表第 i-1 行放的状态, p 代表第 i-2 行放的状态
                    if (dp[i - 1][k][p] >= 0 && (kx[j] & kx[k]) == 0 && (kx[j] & kx[p]) == 0)
                        dp[i][j][k] = max(dp[i][j][k], dp[i - 1][k][p] + sl[j]);
        }
    }
    for (int i = 0; i <= cnt; i++)
        for (int j = 0; j <= cnt; j++)
            ans = max(ans, dp[n][i][j]);
    cout << ans;
    return 0;
}