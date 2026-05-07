/*
 * @FilePath: \c++\P4124.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-07 16:07:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int lt, rt, dp[15][15][15][2][2][2][2], num[15];
int dfs(int p, int p1, int p2, bool c, bool l, bool f, bool e)
{
    if (f && e)
        return 0;
    if (p == 0)
        return c;
    if (dp[p][p1][p2][c][l][f][e] > 0)
        return dp[p][p1][p2][c][l][f][e];
    int res = 0, u = l ? num[p] : 9;
    for (int i = 0; i <= u; i++)
        res += dfs(p - 1, i, p1, c || (i == p1 && i == p2), l && (i == u), f || (i == 4), e || (i == 8));
    return dp[p][p1][p2][c][l][f][e] = res;
}
int init(int x)
{
    if (x < 1e10)
        return 0;
    memset(dp, 0, sizeof(dp));
    int len = 0, res = 0;
    while (x > 0)
        num[++len] = x % 10, x /= 10;
    for (int i = 1; i <= num[11]; i++)
        res += dfs(10, i, 0, 0, i == num[11], i == 4, i == 8);
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> lt >> rt;
    cout << init(rt) - init(lt - 1);
    return 0;
}