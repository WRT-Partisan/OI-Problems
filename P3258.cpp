/*
 * @FilePath: \c++\P3258.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 19:30:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[300005], u, v, f[300005][35], dep[300005], cf[300005];
vector<int> mp[300005];
void dfs(int x, int fa)
{
    f[x][0] = fa, dep[x] = dep[fa] + 1;
    for (int i = 1; i <= 30; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i != fa)
            dfs(i, x);
}
int lca(int x, int y)
{
    if (dep[x] < dep[y])
        swap(x, y);
    for (int i = 30; i >= 0; i--)
        if (dep[f[x][i]] >= dep[y])
            x = f[x][i];
    if (x == y)
        return x;
    for (int i = 30; i >= 0; i--)
        if (f[x][i] != f[y][i])
            x = f[x][i], y = f[y][i];
    return f[x][0];
}
void dp(int x, int fa)
{
    for (auto i : mp[x])
        if (i != fa)
            dp(i, x), cf[x] += cf[i];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    for (int i = 1; i < n; i++)
    {
        int c = lca(a[i], a[i + 1]);
        cf[f[c][0]]--, cf[c]--, cf[a[i]]++, cf[a[i + 1]]++;
    }
    dp(1, 0);
    for (int i = 2; i <= n; i++)
        cf[a[i]]--;
    for (int i = 1; i <= n; i++)
        cout << cf[i] << "\n";
    return 0;
}