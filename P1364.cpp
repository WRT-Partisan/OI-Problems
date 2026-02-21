/*
 * @FilePath: \c++\P1364.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-20 14:52:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], u, v, d[105], dp[105], ans = 1e17;
vector<int> mp[105];
void dfs(int x, int f, int dep)
{
    dp[x] = a[x] * dep;
    d[x] = a[x];
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x, dep + 1), dp[x] += dp[i], d[x] += d[i];
}
void utov(int u, int v)
{
    dp[u] -= dp[v] + d[v];
    d[u] -= d[v];
    dp[v] += dp[u] + d[u];
    d[v] += d[u];
}
void change(int x, int f)
{
    ans = min(ans, dp[x]);
    for (auto i : mp[x])
        if (i != f)
            utov(x, i), change(i, x), utov(i, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> u >> v;
        if (u)
            mp[i].push_back(u), mp[u].push_back(i);
        if (v)
            mp[i].push_back(v), mp[v].push_back(i);
    }
    dfs(1, 0, 0);
    change(1, 0);
    cout << ans;
    return 0;
}