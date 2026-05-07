/*
 * @FilePath: \c++\CF507D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-07 16:21:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, m, dp[1005][105][2], num[1005] = {1};
int dfs(int p, int x, bool h)
{
    if (p == n + 1)
        return h;
    if (dp[p][x][h] != -1)
        return dp[p][x][h];
    int res = 0;
    for (int i = (p == n); i <= 9; i++)
    {
        int nx = (x + i * num[p - 1]) % k;
        res = (res + dfs(p + 1, nx, h || (nx == 0 && (x > 0 || i > 0)))) % m;
    }
    return dp[p][x][h] = res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k >> m, memset(dp, -1, sizeof(dp));
    for (int i = 1; i <= n; i++)
        num[i] = (num[i - 1] * 10) % k;
    cout << dfs(1, 0, 0);
    return 0;
}