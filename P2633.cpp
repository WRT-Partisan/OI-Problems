/*
 * @FilePath: \c++\P2633.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 22:16:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, a[100005], u, v, k, ans, f[100005][25], d[100005], nt, b[100005], root[100005];
vector<int> mp[100005];
struct ST
{
    int s[3200005], ls[3200005], rs[3200005], cnt = 0;
    int query(int x, int y, int lca, int fl, int l, int r, int p)
    {
        if (l == r)
            return l;
        if (p <= s[ls[x]] + s[ls[y]] - s[ls[lca]] - s[ls[fl]])
            return query(ls[x], ls[y], ls[lca], ls[fl], l, mid, p);
        return query(rs[x], rs[y], rs[lca], rs[fl], mid + 1, r, p - s[ls[x]] - s[ls[y]] + s[ls[lca]] + s[ls[fl]]);
    }
    int modify(int x, int l, int r, int p, int u)
    {
        s[++cnt] = s[x] + u, ls[cnt] = ls[x], rs[cnt] = rs[x], x = cnt;
        if (l == r)
            return x;
        if (p <= mid)
            ls[x] = modify(ls[x], l, mid, p, u);
        else
            rs[x] = modify(rs[x], mid + 1, r, p, u);
        return x;
    }
} tree;
void init(int x, int fa)
{
    f[x][0] = fa, d[x] = d[fa] + 1;
    for (int i = 1; i <= 20; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
    root[x] = tree.modify(root[fa], 1, nt, a[x], 1);
    for (auto i : mp[x])
        if (i != fa)
            init(i, x);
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
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[i] = a[i];
    sort(b + 1, b + n + 1);
    nt = unique(b + 1, b + n + 1) - b - 1;
    for (int i = 1; i <= n; i++)
        a[i] = lower_bound(b + 1, b + nt + 1, a[i]) - b;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    init(1, 0);
    while (m--)
        cin >> u >> v >> k, cout << (ans = b[tree.query(root[u ^ ans], root[v], root[lca(u ^ ans, v)], root[f[lca(u ^ ans, v)][0]], 1, nt, k)]) << "\n";
    return 0;
}