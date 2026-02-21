/*
 * @FilePath: \c++\CF1984E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-25 16:49:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, u, v, d[200005][2], ans;
vector<int> mp[200005];
void dfs(int x, int f)
{
    d[x][0] = 0, d[x][1] = 1;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), d[x][0] += max(d[i][0], d[i][1]), d[x][1] += d[i][0];
}
void magic(int u, int v)
{
    d[u][0] -= max(d[v][0], d[v][1]);
    d[u][1] -= d[v][0];
    d[v][0] += max(d[u][0], d[u][1]);
    d[v][1] += d[u][0];
}
void dp(int x, int f)
{
    ans = max(ans, d[x][0] + (mp[x].size() == 1));
    for (auto i : mp[x])
        if (i != f)
            magic(x, i), dp(i, x), magic(i, x);
}
signed main()
{
    cin >> t;
    while (t--)
    {
        ans = 0;
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cin >> n;
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        dfs(1, 0);
        dp(1, 0);
        cout << ans << "\n";
    }
    return 0;
}