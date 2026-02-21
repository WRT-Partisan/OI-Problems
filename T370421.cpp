/*
 * @FilePath: \c++\T370421.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-07 17:49:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], u, v, q, dep[100005], fa[100005][25], gcd[100005][25];
vector<int> mp[100005];
void dfs(int x, int f)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    gcd[x][0] = a[x];
    for (int i = 1; i <= 20; i++)
    {
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
        gcd[x][i] = __gcd(gcd[fa[x][i - 1]][i - 1], gcd[x][i - 1]);
    }
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x);
}
int lca(int x, int y)
{
    if (dep[x] < dep[y])
        swap(x, y);
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[y])
            x = fa[x][i];
    if (x == y)
        return x;
    for (int i = 20; i >= 0; i--)
        if (fa[x][i] != fa[y][i])
            x = fa[x][i], y = fa[y][i];
    return fa[x][0];
}
int ggcd(int x, int u)
{
    int ans = 0;
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[u])
            ans = __gcd(ans, gcd[x][i]), x = fa[x][i];
    return __gcd(ans, a[u]);
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    cin >> q;
    while (q--)
    {
        cin >> u >> v;
        int l = lca(u, v);
        cout << __gcd(ggcd(u, l), ggcd(v, l)) << "\n";
    }
    return 0;
}