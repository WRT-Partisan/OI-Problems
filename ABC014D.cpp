/*
 * @FilePath: \c++\ABC014D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 09:50:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, u, v, w, dep[100005], fa[100005][25], a[100005][25];
vector<int> mp[100005];
void dfs(int x, int f)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    a[x][0] = 1;
    for (int i = 1; i <= 20; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1], a[x][i] = a[fa[x][i - 1]][i - 1] + a[x][i - 1];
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
int ga(int x, int u)
{
    int ans = 0;
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[u])
            ans += a[x][i], x = fa[x][i];
    return ans;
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
        cin >> u >> v;
        w = lca(u, v);
        cout << ga(u, w) + ga(v, w) + 1 << "\n";
    }
    return 0;
}