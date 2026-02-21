/*
 * @FilePath: \c++\CF1882D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-18 16:48:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[200005], u, v, d[200005], zs[200005], ans[200005];
vector<int> mp[200005];
void dfs(int x, int f)
{
    zs[x] = 1;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), d[x] += d[i] + (a[i] ^ a[x]) * zs[i], zs[x] += zs[i];
}
void magic(int u, int v)
{
    d[u] -= d[v] + (a[u] ^ a[v]) * zs[v];
    zs[u] -= zs[v];
    d[v] += d[u] + (a[v] ^ a[u]) * zs[u];
    zs[v] += zs[u];
}
void dp(int x, int f)
{
    ans[x] = min(ans[x], d[x]);
    for (auto i : mp[x])
        if (i != f)
            magic(x, i), dp(i, x), magic(i, x);
}
signed main()
{
    cin >> t;
    while (t--)
    {
        memset(d, 0, sizeof(d));
        memset(zs, 0, sizeof(zs));
        memset(ans, 0x3f, sizeof(ans));
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        dfs(1, 0);
        dp(1, 0);
        for (int i = 1; i <= n; i++)
            cout << ans[i] << " ";
        cout << "\n";
    }
    return 0;
}