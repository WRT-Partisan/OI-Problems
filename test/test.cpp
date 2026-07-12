/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-20 19:34:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u, v, sz[1000005], sum[1000005], ans[1000005];
vector<int> mp[1000005];
void dfs(int x, int f)
{
    sz[x] = 1;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), sz[x] += sz[i], sum[x] += sum[i] + sz[i];
}
void magic(int u, int v) { sz[u] -= sz[v], sum[u] -= sum[v] + sz[v], sz[v] += sz[u], sum[v] += sum[u] + sz[u]; }
void dp(int x, int f)
{
    ans[x] = sum[x];
    for (auto i : mp[x])
        if (i != f)
            magic(x, i), dp(i, x), magic(i, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0), dp(1, 0);
    cout << max_element(ans + 1, ans + n + 1) - ans;
    return 0;
}