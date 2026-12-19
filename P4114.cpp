/*
 * @FilePath: \c++\P4114.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-24 20:17:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Edge
{
    int u, v, w, to;
} e[100005];
int n, u, v, a[100005], f[100005], sz[100005], sn[100005], d[100005], dfn[100005], top[100005], cnt, p[100005];
string op;
vector<int> mp[100005];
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
    int s[400005];
    inline void pushup(int x) { s[x] = max(s[x << 1], s[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = a[p[l]], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql > qr)
            return 0;
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res = max(res, query(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = max(res, query(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = u, void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        return pushup(x);
    }
} tree;
int query_chain(int x, int y)
{
    if (x == y)
        return 0;
    int res = 0;
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        res = max(res, tree.query(1, 1, n, dfn[top[x]], dfn[x]));
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    if (x != y && dfn[x] + 1 <= dfn[y])
        res = max(res, tree.query(1, 1, n, dfn[x] + 1, dfn[y]));
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> e[i].u >> e[i].v >> e[i].w, mp[e[i].u].push_back(e[i].v), mp[e[i].v].push_back(e[i].u);
    dfs1(1, 0), dfs2(1, 1);
    for (int i = 1; i < n; i++)
        e[i].to = f[e[i].u] == e[i].v ? e[i].u : e[i].v, a[e[i].to] = e[i].w;
    tree.build(1, 1, n);
    while (cin >> op)
    {
        if (op == "DONE")
            return 0;
        cin >> u >> v;
        if (op == "CHANGE")
            tree.change(1, 1, n, dfn[e[u].to], v);
        else
            cout << query_chain(u, v) << "\n";
    }
    return 0;
}