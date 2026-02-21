/*
 * @FilePath: \c++\U616024.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 16:58:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, u, v, zs[100005], d[100005], ans = 1e17;
vector<int> mp[100005];
void dfs(int x, int f)
{
    zs[x] = 1;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), zs[x] += zs[i], d[x] += d[i] + zs[i];
}
void utov(int u, int v) { d[u] -= d[v] + zs[v], zs[u] -= zs[v], d[v] += d[u] + zs[u], zs[v] += zs[u]; }
void dp(int x, int f)
{
    ans = min(ans, d[x]);
    for (auto i : mp[x])
        if (i != f)
            utov(x, i), dp(i, x), utov(i, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0), dp(1, 0);
    cout << ans;
    return 0;
}