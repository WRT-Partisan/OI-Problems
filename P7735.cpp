/*
 * @FilePath: \c++\P7735.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-21 13:46:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int sm, s, lt, rt;
    Node operator+(const Node &a) const { return {this->sm + a.sm, this->s + a.s - (this->rt == a.lt), this->lt, a.rt}; }
};
int t, n, m, u, v, op, f[100005], sz[100005], sn[100005], d[100005], dfn[100005], top[100005], p[100005], cnt, nt;
vector<int> mp[100005];
Node rev(Node x) { return {x.sm, x.s, x.rt, x.lt}; }
void dfs1(int x, int fa)
{
    sz[x] = 1, sn[x] = 0, f[x] = fa, d[x] = d[fa] + 1;
    for (auto i : mp[x])
    {
        if (i == fa)
            continue;
        dfs1(i, x), sz[x] += sz[i];
        if (sz[i] > sz[sn[x]])
            sn[x] = i;
    }
}
void dfs2(int x, int tp)
{
    dfn[x] = ++cnt, top[x] = tp, p[cnt] = x;
    if (sn[x])
        dfs2(sn[x], tp);
    for (auto i : mp[x])
        if (i != f[x] && i != sn[x])
            dfs2(i, i);
}
struct ST
{
    Node s[400005];
    int tag[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    inline void maketag(int x, int u) { tag[x] = u, s[x] = {s[x].sm, 1, u, u}; }
    inline void pushdown(int x)
    {
        if (tag[x] == 0)
            return;
        maketag(x << 1, tag[x]);
        maketag(x << 1 | 1, tag[x]);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = 0;
        if (l == r)
            return nt++, s[x] = {1, 1, nt, nt}, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    Node query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x);
        if (qr <= mid)
            return query(x << 1, l, mid, ql, qr);
        if (mid < ql)
            return query(x << 1 | 1, mid + 1, r, ql, qr);
        return query(x << 1, l, mid, ql, qr) + query(x << 1 | 1, mid + 1, r, ql, qr);
    }
    void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, u);
        pushdown(x);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, u);
        return pushup(x);
    }
} tree;
Node query_chain(int x, int y)
{
    Node lf = {0, 0, 0, 0}, rf = {0, 0, 0, 0};
    while (top[x] != top[y])
    {
        if (d[top[x]] >= d[top[y]])
        {
            lf = lf + rev(tree.query(1, 1, n, dfn[top[x]], dfn[x]));
            x = f[top[x]];
        }
        else
        {
            rf = tree.query(1, 1, n, dfn[top[y]], dfn[y]) + rf;
            y = f[top[y]];
        }
    }
    if (d[x] > d[y])
        lf = lf + rev(tree.query(1, 1, n, dfn[y], dfn[x]));
    else
        rf = tree.query(1, 1, n, dfn[x], dfn[y]) + rf;
    return lf + rf;
}
void modify_chain(int x, int y, int u)
{
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        tree.modify(1, 1, n, dfn[top[x]], dfn[x], u);
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    return tree.modify(1, 1, n, dfn[x], dfn[y], u);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m, cnt = nt = 0;
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        dfs1(1, 0), dfs2(1, 1), tree.build(1, 1, n);
        while (m--)
        {
            cin >> op >> u >> v;
            if (op == 1)
                modify_chain(u, v, ++nt);
            else
            {
                Node res = query_chain(u, v);
                cout << res.sm - res.s << "\n";
            }
        }
    }
    return 0;
}