/*
 * @FilePath: \c++\P2590.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-22 22:59:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, u, v, a[100005], f[100005], sz[100005], sn[100005], d[100005], dfn[100005], top[100005], cnt, p[100005];
string op;
vector<int> mp[100005];
inline pair<int, int> operator+(const pair<int, int> &a, const pair<int, int> &b) { return {a.first + b.first, max(a.second, b.second)}; }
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
    int s[400005], mx[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], mx[x] = max(mx[x << 1], mx[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = mx[x] = a[p[l]], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    pair<int, int> query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return {s[x], mx[x]};
        pair<int, int> res = {0, -1e18};
        if (ql <= mid)
            res = res + query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res = res + query(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = mx[x] = u, void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        return pushup(x);
    }
} tree;
pair<int, int> query_chain(int x, int y)
{
    pair<int, int> res = {0, -1e18};
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        res = res + tree.query(1, 1, n, dfn[top[x]], dfn[x]);
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    res = res + tree.query(1, 1, n, dfn[x], dfn[y]);
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    dfs1(1, 0), dfs2(1, 1), tree.build(1, 1, n), cin >> m;
    while (m--)
    {
        cin >> op >> u >> v;
        if (op[0] == 'C')
            tree.change(1, 1, n, dfn[u], v);
        else if (op == "QMAX")
            cout << query_chain(u, v).second << "\n";
        else
            cout << query_chain(u, v).first << "\n";
    }
    return 0;
}