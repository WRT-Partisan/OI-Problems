/*
 * @FilePath: \c++\CF1092F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-15 22:08:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[200005], u, v, sum[200005], d[200005], ans[200005], maxx;
vector<int> mp[200005];
void dfs(int x, int f)
{
    d[x] = a[x];
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), d[x] += d[i], sum[x] += sum[i] + d[i];
}
void dp(int x, int f, int s)
{
    maxx = max(maxx, ans[x]);
    for (auto i : mp[x])
        if (i != f)
            ans[i] = ans[x] + s + d[x] - d[i] * 2, dp(i, x, s + d[x] - d[i]);
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    ans[1] = sum[1];
    dp(1, 0, 0);
    cout << maxx;
    return 0;
}