/*
 * @FilePath: \c++\CF1777D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 14:58:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
int t, n, u, v, ans, num, dp[200005];
vector<int> mp[200005];
void dfs(int x, int f)
{
    dp[x] = 1;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dfs(i, x);
        dp[x] = max(dp[x], dp[i] + 1);
    }
}
signed main()
{
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        ans = 0;
        num = 1;
        cin >> n;
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u), num = num * 2 % MOD;
        dfs(1, 0);
        for (int i = 1; i <= n; i++)
            ans = (ans + dp[i]) % MOD;
        cout << num * ans % MOD << "\n";
    }
    return 0;
}