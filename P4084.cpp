/*
 * @FilePath: \c++\P4084.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-16 11:04:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
int n, k, u, v, dp[100005][5], a[100005];
vector<int> mp[100005];
void dfs(int x, int f)
{
    if (a[x])
        dp[x][a[x]] = 1;
    else
        dp[x][1] = 1, dp[x][2] = 1, dp[x][3] = 1;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dfs(i, x);
        dp[x][1] = dp[x][1] * ((dp[i][2] + dp[i][3]) % MOD) % MOD;
        dp[x][2] = dp[x][2] * ((dp[i][1] + dp[i][3]) % MOD) % MOD;
        dp[x][3] = dp[x][3] * ((dp[i][1] + dp[i][2]) % MOD) % MOD;
    }
}
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i < n; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u].push_back(v);
        mp[v].push_back(u);
    }
    for (int i = 1; i <= k; i++)
        scanf("%lld%lld", &u, &v), a[u] = v;
    dfs(1, 0);
    printf("%lld", (dp[1][1] + dp[1][2] + dp[1][3]) % MOD);
    return 0;
}