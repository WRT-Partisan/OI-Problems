/*
 * @FilePath: \c++\CF855E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-07 16:29:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int q, b, lt, rt, dp[15][205][1030][2], num[205];
int dfs(int p, bool l, bool z, int w)
{
    if (p == 0)
        return w == 0;
    if (dp[b][p][w][z] != -1 && l == 0)
        return dp[b][p][w][z];
    int res = 0, u = l ? num[p] : b - 1;
    for (int i = 0; i <= u; i++)
    {
        if (z == 0 || i > 0)
            res += dfs(p - 1, l && i == u, z && i == 0, w ^ (1ll << i));
        else
            res += dfs(p - 1, l && i == u, z && i == 0, w);
    }
    if (l == 0)
        return dp[b][p][w][z] = res;
    else
        return res;
}
int init(int x)
{
    int len = 0;
    while (x > 0)
        num[++len] = x % b, x /= b;
    return dfs(len, 1, 1, 0);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> q, memset(dp, -1, sizeof(dp));
    while (q--)
        cin >> b >> lt >> rt, cout << init(rt) - init(lt - 1) << "\n";
    return 0;
}