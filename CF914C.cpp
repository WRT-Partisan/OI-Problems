/*
 * @FilePath: \c++\CF914C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-23 16:41:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int k, dp[1005][1005][2], s[1005], num[1005], a[1005], n;
string st;
void init()
{
    memset(dp, -1, sizeof(dp));
    for (int i = 1; i <= 1000; i++)
        s[i] = s[i ^ (i & (-i))] + 1;
    for (int i = 2; i <= 1000; i++)
        num[i] = num[s[i]] + 1;
    n = st.size();
    for (int i = 1; i <= n; i++)
        a[i] = st[n - i] - '0';
}
int dfs(int p, int c, int l)
{
    if (!p)
        return (num[c] + 1 == k) * (c > 0);
    if (dp[p][c][l] != -1)
        return dp[p][c][l];
    if (!l)
        return dp[p][c][l] = (dfs(p - 1, c, 0) + dfs(p - 1, c + 1, 0)) % MOD;
    if (a[p] == 0)
        return dp[p][c][l] = dfs(p - 1, c, 1);
    return dp[p][c][l] = (dfs(p - 1, c, 0) + dfs(p - 1, c + 1, 1)) % MOD;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> st >> k;
    if (k == 0)
        cout << 1, exit(0);
    init();
    cout << dfs(n, 0, 1) - (k == 1);
    return 0;
}