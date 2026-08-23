/*
 * @FilePath: \c++\P1505.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-20 15:07:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int INF = 1e18, FINF = -INF;
struct Edge
{
    int u, v, w, to;
} e[200005];
struct Node
{
    int s, mx, mn;
    Node operator+(const Node &a) const { return {this->s + a.s, max(this->mx, a.mx), min(this->mn, a.mn)}; }
};
int n, m, a[200005], u, v, f[200005], sz[200005], son[200005], d[200005], dfn[200005], top[200005], p[200005], cnt;
vector<int> mp[200005];
string op;
void dfs1(int x, int fa)
{
    sz[x] = 1, son[x] = 0, f[x] = fa, d[x] = d[fa] + 1;
    for (auto i : mp[x])
    {
        if (i != fa)
        {
            dfs1(i, x), sz[x] += sz[i];
            if (sz[i] > sz[son[x]])
                son[x] = i;
        }
    }
}
void dfs2(int x, int tp)
{
    dfn[x] = ++cnt, top[x] = tp, p[cnt] = x;
    if (son[x])
        dfs2(son[x], tp);
    for (auto i : mp[x])
        if (i != f[x] && i != son[x])
            dfs2(i, i);
}
struct ST
{
    Node s[800005];
    int tag[800005], inv[800005];
    inline void pushup(int x) { s[x] = (s[x << 1] + s[x << 1 | 1]); }
    inline void maketag(int x, int l, int r, int u, int v)
    {
        if (u == INF && v == 0)
            return;
        if (u == INF)
        {
            inv[x] ^= 1, s[x] = {-s[x].s, -s[x].mn, -s[x].mx};
            return;
        }
        if (v == 0)
        {
            tag[x] = u, inv[x] = 0, s[x] = {(r - l + 1) * u, u, u};
            return;
        }
        tag[x] = -u, inv[x] = 0, s[x] = {-(r - l + 1) * u, -u, -u};
        return;
    }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == INF && inv[x] == 0)
            return;
        maketag(x << 1, l, mid, tag[x], inv[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x], inv[x]);
        tag[x] = INF, inv[x] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = INF, inv[x] = 0;
        if (l == r)
            return s[x] = {a[p[l]], a[p[l]], a[p[l]]}, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    Node query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        Node res = {0, FINF, INF};
        pushdown(x, l, r);
        if (ql <= mid)
            res = res + query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res = res + query(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void modify(int x, int l, int r, int ql, int qr, int u, int v)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u, v);
        pushdown(x, l, r);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, u, v);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, u, v);
        pushup(x);
    }
} tree;
Node query_chain(int x, int y)
{
    if (x == y)
        return {0, 0, 0};
    Node res = {0, FINF, INF};
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        res = res + tree.query(1, 1, n, dfn[top[x]], dfn[x]);
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    if (x != y && dfn[x] + 1 <= dfn[y])
        res = res + tree.query(1, 1, n, dfn[x] + 1, dfn[y]);
    return res;
}
void modify_chain(int x, int y, int u, int v)
{
    if (u == INF && v == 1 && x == y)
        return;
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        tree.modify(1, 1, n, dfn[top[x]], dfn[x], u, v);
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    if (x == y && !(u == INF && v == 1))
        tree.modify(1, 1, n, dfn[x], dfn[x], u, v);
    else if (dfn[x] + 1 <= dfn[y])
        tree.modify(1, 1, n, dfn[x] + 1, dfn[y], u, v);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> e[i].u >> e[i].v >> e[i].w, e[i].u++, e[i].v++, mp[e[i].u].push_back(e[i].v), mp[e[i].v].push_back(e[i].u);
    dfs1(1, 0), dfs2(1, 1);
    for (int i = 1; i < n; i++)
        e[i].to = f[e[i].u] == e[i].v ? e[i].u : e[i].v, a[e[i].to] = e[i].w;
    tree.build(1, 1, n);
    cin >> m;
    while (m--)
    {
        cin >> op >> u >> v;
        if (op == "C")
            modify_chain(e[u].to, e[u].to, v, 0);
        else if (op == "N")
            modify_chain(u + 1, v + 1, INF, 1);
        else if (op == "SUM")
            cout << query_chain(u + 1, v + 1).s << "\n";
        else if (op == "MAX")
            cout << query_chain(u + 1, v + 1).mx << "\n";
        else
            cout << query_chain(u + 1, v + 1).mn << "\n";
    }
    return 0;
}