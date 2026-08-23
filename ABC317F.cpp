/*
 * @FilePath: \c++\ABC317F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-18 09:41:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, a, b, c, num[200], cnt, dp[200][10][10][10][10][10];
int dfs(int p, int l, int z, int ra, int rb, int rc)
{
    if (!p)
        return ra + rb + rc == 0 && z == 0;
    if (dp[p][l][z][ra][rb][rc] != -1)
        return dp[p][l][z][ra][rb][rc];
    int res = 0, ua = ((l & 1) != 0 ? num[p] : 1), ub = ((l & 2) != 0 ? num[p] : 1), uc = ((l & 4) != 0 ? num[p] : 1);
    for (int i = 0; i <= ua; i++)
        for (int j = 0; j <= ub; j++)
            for (int k = 0; k <= uc; k++)
                if ((i ^ j ^ k) == 0)
                    res = (res + dfs(p - 1, l & ((i == ua) + 2 * (j == ub) + 4 * (k == uc)), z & ((i == 0) + 2 * (j == 0) + 4 * (k == 0)), (ra * 2 + i) % a, (rb * 2 + j) % b, (rc * 2 + k) % c)) % MOD;
    return dp[p][l][z][ra][rb][rc] = res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> a >> b >> c, memset(dp, -1, sizeof(dp));
    while (n)
        num[++cnt] = n % 2, n /= 2;
    cout << dfs(cnt, 7, 7, 0, 0, 0);
    return 0;
}