/*
 * @FilePath: \c++\P11364.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-20 17:18:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u, v, q, l, r, k, rd[500005], d[500005], f[500005][30], st[500005][30], lg[500005];
vector<int> mp[500005];
void dfs(int x, int fa)
{
    d[x] = d[fa] + 1, f[x][0] = fa;
    for (int i = 1; i <= 20; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i != fa)
            dfs(i, x);
}
int lca(int x, int y)
{
    if (d[x] < d[y])
        swap(x, y);
    for (int i = 20; i >= 0; i--)
        if (d[f[x][i]] >= d[y])
            x = f[x][i];
    if (x == y)
        return x;
    for (int i = 20; i >= 0; i--)
        if (f[x][i] != f[y][i])
            x = f[x][i], y = f[y][i];
    return f[x][0];
}
void init()
{
    for (int i = 1; i <= n; i++)
        st[i][0] = i, lg[i + 1] = lg[(i + 1) >> 1] + 1;
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            st[i][j] = lca(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
int ask(int l, int r)
{
    if (l > r)
        return 0;
    return lca(st[l][lg[r - l + 1]], st[r - (1 << lg[r - l + 1]) + 1][lg[r - l + 1]]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u), rd[u]++, rd[v]++;
    dfs(1, 0), init(), cin >> q;
    while (q--)
    {
        cin >> l >> r >> k;
        int ans = 0;
        for (int i = l; i + k - 1 <= r; i++)
            ans = max(ans, d[ask(i, i + k - 1)]);
        cout << ans << "\n";
    }
    return 0;
}