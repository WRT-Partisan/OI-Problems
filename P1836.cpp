/*
 * @FilePath: \c++\P1836.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-23 16:04:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, dp[15][100][2], cnt[15];
int dfs(int p, int l, int s)
{
    if (p == 0)
        return s;
    if (dp[p][s][l] != -1)
        return dp[p][s][l];
    int res = 0, r = (l ? cnt[p] : 9);
    for (int i = 0; i <= r; i++)
        res += dfs(p - 1, (i == r) && l, s + i);
    return dp[p][s][l] = res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, memset(dp, -1, sizeof(dp));
    while (n > 0)
        cnt[++cnt[0]] = n % 10, n /= 10;
    cout << dfs(cnt[0], 1, 0);
    return 0;
}