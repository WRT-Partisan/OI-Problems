/*
 * @FilePath: \c++\P3478.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 14:41:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, u, v, d[1000005], s[1000005], ans, mx;
vector<int> mp[1000005];
void dfs(int x, int f)
{
    s[x] = 1;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), s[x] += s[i], d[x] += d[i] + s[i];
}
void utov(int u, int v) { d[u] -= d[v] + s[v], s[u] -= s[v], d[v] += d[u] + s[u], s[v] += s[u]; }
void dp(int x, int f)
{
    if (d[x] > mx || (d[x] == mx && x < ans))
        mx = d[x], ans = x;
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