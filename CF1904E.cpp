/*
 * @FilePath: \c++\CF1904E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-23 18:00:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Qry
{
    int id;
    vector<int> a;
};
int n, q, u, v, w, lt[200005], rt[200005], p[200005], d[200005], cnt, f[200005][25], ans[200005];
vector<int> mp[200005], a;
vector<Qry> qr[200005];
struct ST
{
    int s[800005], tag[800005];
    inline void pushup(int x) { s[x] = max(s[x << 1], s[x << 1 | 1]); }
    inline void maketag(int x, int u) { tag[x] += u, s[x] += u; }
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
            return s[x] = d[p[l]], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x);
        int res = 0;
        if (ql <= mid)
            res = max(res, query(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = max(res, query(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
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
void init(int x, int fa)
{
    lt[x] = ++cnt, d[x] = d[fa] + 1, p[cnt] = x, f[x][0] = fa;
    for (int i = 1; i <= 20; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i != fa)
            init(i, x);
    rt[x] = cnt;
}
int g(int x, int y)
{
    for (int i = 20; i >= 0; i--)
        if (d[f[x][i]] > d[y])
            x = f[x][i];
    return x;
}
void cal(int x, vector<int> &a, int w)
{
    for (auto i : a)
    {
        int y = g(x, i);
        if (f[y][0] == i)
        {
            if (rt[y] < n)
                tree.modify(1, 1, n, rt[y] + 1, n, w);
            if (lt[y] > 1)
                tree.modify(1, 1, n, 1, lt[y] - 1, w);
        }
        else
            tree.modify(1, 1, n, lt[i], rt[i], w);
    }
}
void magic(int u, int v)
{
    if (d[u] > d[v])
        tree.modify(1, 1, n, lt[u], rt[u], 2), tree.modify(1, 1, n, 1, n, -1);
    else
        tree.modify(1, 1, n, lt[v], rt[v], -2), tree.modify(1, 1, n, 1, n, 1);
}
void dfs(int x, int fa)
{
    for (auto i : qr[x])
        cal(x, i.a, -n), ans[i.id] = tree.query(1, 1, n, 1, n) - 1, cal(x, i.a, n);
    for (auto i : mp[x])
        if (i != fa)
            magic(x, i), dfs(i, x), magic(i, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= q; i++)
    {
        cin >> u >> v, a.clear();
        while (v--)
            cin >> w, a.push_back(w);
        qr[u].push_back({i, a});
    }
    init(1, 0), tree.build(1, 1, n), dfs(1, 0);
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}