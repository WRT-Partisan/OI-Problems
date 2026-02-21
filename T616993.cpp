/*
 * @FilePath: \c++\T616993.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 13:31:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1000000;
struct Node
{
    int j, o;
};
int n, c[100005], u, v, dp[100005][2];
vector<int> mp[100005];
int dfs(int x, int fa)
{
    for (auto i : mp[x])
    {
        if (i == fa)
            continue;
        dfs(i, x);
        if (dp[x][0] == 0 && dp[x][1] == 0)
            dp[x][0] = dp[i][0], dp[x][1] = dp[i][1];
        else
        {
            int t0 = max(dp[x][0] + dp[i][0], dp[x][1] + dp[i][1]), t1 = max(dp[x][0] + dp[i][1], dp[x][1] + dp[i][0]);
            dp[x][0] = t0;
            dp[x][1] = t1;
        }
    }
    dp[x][0] += c[x];
    dp[x][1] += 1 - c[x];
    return max(dp[x][0], dp[x][1]);
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    cout << dfs(1, 0);
    return 0;
}