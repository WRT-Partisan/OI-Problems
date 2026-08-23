/*
 * @FilePath: \c++\ABC336E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-18 11:49:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, cnt, a[25], dp[25][205][205][2][2], ans;
int qp(int a, int b, int p)
{
    int res = 1;
    for (; b; b >>= 1, a = a * a % p)
        if (b & 1)
            res = res * a % p;
    return res;
}
int dfs(int p, int l, int z, int s, int r, int id)
{
    if (p == 0)
        return s == id && r == 0;
    if (dp[p][s][r][l][z] != -1)
        return dp[p][s][r][l][z];
    int res = 0, u = l ? a[p] : 9;
    for (int i = 0; i <= u; i++)
        res += dfs(p - 1, i == u && l, i == 0 && z, s + i, (r + i * qp(10, p - 1, id)) % id, id);
    return dp[p][s][r][l][z] = res;
}
int cal(int x, int id)
{
    memset(dp, -1, sizeof(dp));
    cnt = 0;
    while (x)
        a[++cnt] = x % 10, x /= 10;
    return dfs(cnt, 1, 1, 0, 0, id);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= 200; i++)
        ans += cal(n, i);
    cout << ans;
    return 0;
}