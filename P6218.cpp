/*
 * @FilePath: \c++\P6218.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-07 15:52:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int lt, rt, dp[105][105][105][2][2], num[105];
int dfs(int p, bool l, bool z, int n0, int n1)
{
    if (p == 0)
        return n0 >= n1;
    if (dp[p][n0][n1][l][z] != -1)
        return dp[p][n0][n1][l][z];
    int res = 0, u = l ? num[p] : 1;
    for (int i = 0; i <= u; i++)
        res += dfs(p - 1, i == u && l, i == 0 && z, n0 + (i == 0 && z == 0), n1 + (i == 1));
    return dp[p][n0][n1][l][z] = res;
}
int init(int x)
{
    memset(dp, -1, sizeof(dp));
    int len = 0;
    while (x > 0)
        num[++len] = x % 2, x /= 2;
    return dfs(len, 1, 1, 0, 0);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> lt >> rt;
    cout << init(rt) - init(lt - 1);
    return 0;
}