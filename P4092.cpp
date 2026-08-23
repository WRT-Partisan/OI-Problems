/*
 * @FilePath: \c++\P4092.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-21 13:34:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, u, v, f[100005], sz[100005], sn[100005], d[100005], dfn[100005], top[100005], cnt, p[100005];
char op;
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
    pair<int, int> s[400005];
    inline void pushup(int x) { s[x] = max(s[x << 1], s[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = {0, 0}, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    pair<int, int> query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        if (qr <= mid)
            return query(x << 1, l, mid, ql, qr);
        if (mid < ql)
            return query(x << 1 | 1, mid + 1, r, ql, qr);
        return max(query(x << 1, l, mid, ql, qr), query(x << 1 | 1, mid + 1, r, ql, qr));
    }
    void modify(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = {d[u], u}, void();
        if (p <= mid)
            modify(x << 1, l, mid, p, u);
        else
            modify(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} tree;
int query_chain(int x, int y)
{
    pair<int, int> res = {0, 0};
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        res = max(res, tree.query(1, 1, n, dfn[top[x]], dfn[x]));
        x = f[x];
    }
    if (d[x] > d[y])
        swap(x, y);
    res = max(res, tree.query(1, 1, n, dfn[x], dfn[y]));
    return res.second;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs1(1, 0), dfs2(1, 1), tree.build(1, 1, n), tree.modify(1, 1, n, dfn[1], 1);
    while (m--)
    {
        cin >> op >> u;
        if (op == 'Q')
            cout << query_chain(1, u) << "\n";
        else
            tree.modify(1, 1, n, dfn[u], u);
    }
    return 0;
}