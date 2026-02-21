/*
 * @FilePath: \c++\CF1083A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 14:36:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w;
};
int n, w[300005], u, v, c, dp[300005][2], ans;
vector<Node> mp[300005];
void dfs(int x, int f)
{
    int m1 = 0, m2 = 0;
    for (auto i : mp[x])
    {
        if (i.v == f)
            continue;
        dfs(i.v, x);
        if (dp[i.v][0] - i.w >= m1)
        {
            m2 = m1;
            m1 = dp[i.v][0] - i.w;
        }
        else if (dp[i.v][0] - i.w > m2)
            m2 = dp[i.v][0] - i.w;
    }
    dp[x][1] = m1 + m2 + w[x];
    dp[x][0] = m1 + w[x];
    ans = max({ans, dp[x][0], dp[x][1]});
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> w[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v >> c, mp[u].push_back({v, c}), mp[v].push_back({u, c});
    dfs(1, 0);
    cout << ans;
    return 0;
}