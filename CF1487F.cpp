/*
 * @FilePath: \c++\CF1487F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-17 15:56:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, dp[55][105][615];
string s;
int dfs(int p, int d, int a)
{
    if (p == n)
        return d == 0 ? 0 : 1e18;
    if (abs(d) > 50 || abs(a) > 300)
        return 1e18;
    if (dp[p][d + 50][a + 300] != -1)
        return dp[p][d + 50][a + 300];
    int res = 1e18;
    for (int i = -6; i <= 6; i++)
        res = min(res, dfs(p + 1, d * 10 + a + i - (s[p] - '0'), a + i) + abs(i) * (n - p));
    return dp[p][d + 50][a + 300] = res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    s = "00" + s;
    n = s.size();
    memset(dp, -1, sizeof(dp));
    cout << dfs(0, 0, 0);
    return 0;
}