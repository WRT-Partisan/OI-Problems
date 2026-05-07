/*
 * @FilePath: \c++\CF1036C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-07 16:42:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int q, lt, rt, dp[20][20][2][2], num[20];
int dfs(int p, int s, bool l, bool z)
{
    if (p == 0)
        return 1;
    if (dp[p][s][l][z] != -1)
        return dp[p][s][l][z];
    int res = 0, u = l ? num[p] : 9;
    for (int i = 0; i <= u; i++)
        if (s + (i != 0) <= 3)
            res += dfs(p - 1, s + (i != 0), l && i == u, z && i == 0);
    return dp[p][s][l][z] = res;
}
int init(int x)
{
    memset(dp, -1, sizeof(dp)), num[0] = 0;
    if (x == 0)
        return 1;
    while (x > 0)
        num[++num[0]] = x % 10, x /= 10;
    return dfs(num[0], 0, 1, 1);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> q;
    while (q--)
        cin >> lt >> rt, cout << init(rt) - init(lt - 1) << "\n";
    return 0;
}