/*
 * @FilePath: \c++\ABC294G.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-25 14:52:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
struct Edge
{
    int u, v, w;
} e[200005];
struct Node
{
    int v, w;
};
int n, u, v, w, q, f[200005][25], d[200005], a[200005], sz[200005], dfn[200005], cnt, rt[200005];
vector<Node> mp[200005];
void dfsn(int x, int fa)
{
    sz[x] = 1, dfn[x] = ++cnt, rt[cnt] = x;
    for (auto i : mp[x])
        if (i.v != fa)
            dfsn(i.v, x), sz[x] += sz[i.v];
}
void dfs(int x, int fa, int w)
{
    d[x] = d[fa] + 1, f[x][0] = fa, a[x] = a[fa] + w;
    for (int i = 1; i <= 20; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i.v != fa)
            dfs(i.v, x, i.w);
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
struct ST
{
    int s[800005], tag[800005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void maketag(int x, int l, int r, int u) { tag[x] = l == r ? 0 : tag[x] + u, s[x] += (r - l + 1) * u; }
    void pushdown(int x, int l, int r)
    {
        if (l == r || tag[x] == 0)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = 0;
        if (l == r)
            return s[x] = a[rt[l]], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w}), e[i] = {u, v, w};
    dfsn(1, 0), dfs(1, 0, 0), tree.build(1, 1, n);
    cin >> q;
    while (q--)
    {
        cin >> w >> u >> v;
        if (w == 1)
        {
            if (d[e[u].u] < d[e[u].v])
                tree.update(1, 1, n, dfn[e[u].v], dfn[e[u].v] + sz[e[u].v] - 1, v - e[u].w), e[u].w = v;
            else
                tree.update(1, 1, n, dfn[e[u].u], dfn[e[u].u] + sz[e[u].u] - 1, v - e[u].w), e[u].w = v;
        }
        else
        {
            int cc = lca(u, v);
            cout << tree.ask(1, 1, n, dfn[u], dfn[u]) + tree.ask(1, 1, n, dfn[v], dfn[v]) - tree.ask(1, 1, n, dfn[cc], dfn[cc]) * 2 << "\n";
        }
    }
    return 0;
}