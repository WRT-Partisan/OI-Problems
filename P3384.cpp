/*
 * @FilePath: \c++\P3384.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-20 13:45:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, rt, p, a[100005], u, v, op, x, y, z, f[100005], sz[100005], son[100005], d[100005], dfn[100005], top[100005], w[100005], cnt;
vector<int> mp[100005];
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
    dfn[x] = ++cnt, top[x] = tp, w[cnt] = a[x] % p;
    if (son[x] > 0)
        dfs2(son[x], tp);
    for (auto i : mp[x])
        if (i != f[x] && i != son[x])
            dfs2(i, i);
}
struct ST
{
    int s[400005], tag[400005];
    inline void pushup(int x) { s[x] = (s[x << 1] + s[x << 1 | 1]) % p; }
    inline void maketag(int x, int l, int r, int u) { (tag[x] += u) %= p, (s[x] += (r - l + 1) * u % p) %= p; }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = 0;
        if (l == r)
            return s[x] = w[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        pushdown(x, l, r);
        if (ql <= mid)
            (res += query(x << 1, l, mid, ql, qr)) %= p;
        if (mid < qr)
            (res += query(x << 1 | 1, mid + 1, r, ql, qr)) %= p;
        return res;
    }
    void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
int query_tree(int x) { return tree.query(1, 1, n, dfn[x], dfn[x] + sz[x] - 1); }
void modify_tree(int x, int u) { tree.modify(1, 1, n, dfn[x], dfn[x] + sz[x] - 1, u % p); }
int query_chain(int x, int y)
{
    int res = 0;
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        (res += tree.query(1, 1, n, dfn[top[x]], dfn[x])) %= p;
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    (res += tree.query(1, 1, n, dfn[x], dfn[y])) %= p;
    return res;
}
void modify_chain(int x, int y, int u)
{
    u %= p;
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        tree.modify(1, 1, n, dfn[top[x]], dfn[x], u);
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    tree.modify(1, 1, n, dfn[x], dfn[y], u);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> rt >> p;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs1(rt, 0), dfs2(rt, 0), tree.build(1, 1, n);
    while (m--)
    {
        cin >> op >> x;
        if (op == 1)
            cin >> y >> z, modify_chain(x, y, z);
        else if (op == 2)
            cin >> y, cout << query_chain(x, y) << "\n";
        else if (op == 3)
            cin >> y, modify_tree(x, y);
        else
            cout << query_tree(x) << "\n";
    }
    return 0;
}