/*
 * @FilePath: \c++\L145.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-03 20:35:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, r, a[1000005], u, v, op, dfn[1000005], fn[1000005], cnt, zs[1000005];
vector<int> mp[1000005];
struct ST
{
    int s[4000005], tag[4000005];
    inline void pushup(int x) { return s[x] = s[x << 1] + s[x << 1 | 1], void(); }
    inline void maketag(int x, int l, int r, int u)
    {
        if (l < r)
            tag[x] += u;
        return s[x] += (r - l + 1) * u, void();
    }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        return tag[x] = 0, void();
    }
    void build(int x, int l, int r)
    {
        tag[x] = 0;
        if (l == r)
            return s[x] = a[fn[l]], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res += query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += query(x << 1 | 1, mid + 1, r, ql, qr);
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
void dfs(int x, int f)
{
    dfn[x] = ++cnt, fn[cnt] = x;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x);
    zs[x] = cnt;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> r;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(r, 0), tree.build(1, 1, n);
    while (m--)
    {
        cin >> op >> u;
        if (op == 1)
            cin >> v, tree.modify(1, 1, n, dfn[u], zs[u], v);
        else if (op == 2)
            cout << tree.query(1, 1, n, dfn[u], zs[u]) << "\n";
    }
    return 0;
}