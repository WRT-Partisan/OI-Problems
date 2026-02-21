/*
 * @FilePath: \c++\CF1304E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 10:24:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, u, v, q, a, b, k, dep[100005], fa[100005][25];
vector<int> mp[100005];
void dfs(int x, int f)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    for (int i = 1; i <= 20; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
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
int gd(int a, int b) { return dep[a] + dep[b] - 2 * dep[lca(a, b)]; }
bool check(int d) { return d <= k && (k - d) % 2 == 0; }
bool judge()
{
    if (check(gd(a, b)))
        return 1;
    if (check(gd(a, u) + 1 + gd(v, b)))
        return 1;
    if (check(gd(a, v) + 1 + gd(u, b)))
        return 1;
    return 0;
}
signed main()
{
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    cin >> q;
    while (q--)
    {
        cin >> u >> v >> a >> b >> k;
        if (judge())
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}