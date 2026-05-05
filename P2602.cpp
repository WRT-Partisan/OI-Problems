/*
 * @FilePath: \c++\P2602.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-23 16:32:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, dp[15][100][2][2], num[15];
int dfs(int p, int l, int z, int s, int d)
{
    if (!p)
        return s;
    if (dp[p][s][l][z] != -1)
        return dp[p][s][l][z];
    int res = 0, r = l ? num[p] : 9;
    for (int i = 0; i <= r; i++)
        res += dfs(p - 1, i == r && l, i == 0 && z, s + (i == d) * (i > 0 || z == 0), d);
    return dp[p][s][l][z] = res;
}
int solve(int x, int d)
{
    memset(dp, -1, sizeof(dp));
    num[0] = 0;
    while (x > 0)
        num[++num[0]] = x % 10, x /= 10;
    return dfs(num[0], 1, 1, 0, d);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b;
    for (int i = 0; i < 10; i++)
        cout << solve(b, i) - solve(a - 1, i) << " ";
    return 0;
}