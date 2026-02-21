/*
 * @FilePath: \c++\P1122.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-15 20:03:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[16005], u, v, d[16005], ans = -1e18;
vector<int> mp[16005];
void dfs(int x, int f)
{
    d[x] = a[x];
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), d[x] += max(0ll, d[i]);
}
void magic(int u, int v) { d[u] -= max(0ll, d[v]), d[v] += max(0ll, d[u]); }
void dp(int x, int f)
{
    ans = max(ans, d[x]);
    for (auto i : mp[x])
        if (i != f)
            magic(x, i),
                dp(i, x), magic(i, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0), dp(1, 0);
    cout << ans;
    return 0;
}