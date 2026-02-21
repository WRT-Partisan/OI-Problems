/*
 * @FilePath: \c++\CF1187E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-25 16:31:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, u, v, zs[200005], d[200005], ans;
vector<int> mp[200005];
void dfs(int x, int f)
{
    zs[x] = 1;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), zs[x] += zs[i], d[x] += d[i];
    d[x] += zs[x];
}
void magic(int u, int v)
{
    d[u] -= d[v] + zs[v];
    zs[u] -= zs[v];
    d[v] += d[u] + zs[u];
    zs[v] += zs[u];
}
void dp(int x, int f)
{
    ans = max(ans, d[x]);
    for (auto i : mp[x])
        if (i != f)
            magic(x, i), dp(i, x), magic(i, x);
}
signed main()
{
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    dp(1, 0);
    cout << ans;
    return 0;
}