/*
 * @FilePath: \c++\P4211.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-21 14:49:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int MOD = 201314;
struct Qry
{
    int op, p, z, id;
    inline bool operator<(const Qry &a) const { return this->p < a.p; }
} qr[100005];
int n, m, ans[50005], u, v, w, f[100005], sz[100005], sn[100005], d[100005], dfn[100005], top[100005], cnt, p[100005], nt;
vector<int> mp[50005];
void dfs1(int x, int fa)
{
    sz[x] = 1, sn[x] = 0, f[x] = fa, d[x] = d[fa] + 1;
    for (auto i : mp[x])
    {
        if (i != fa)
        {
            dfs1(i, x), sz[x] += sz[i];
            if (sz[i] > sz[sn[x]])
                sn[x] = i;
        }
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
    int s[400005], tag[400005];
    inline void pushup(int x) { s[x] = (s[x << 1] + s[x << 1 | 1]) % MOD; }
    inline void maketag(int x, int l, int r, int u) { (tag[x] += u) %= MOD, (s[x] += (r - l + 1) * u % MOD) %= MOD; }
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
            return s[x] = 0, void();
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
            (res += query(x << 1, l, mid, ql, qr)) %= MOD;
        if (mid < qr)
            (res += query(x << 1 | 1, mid + 1, r, ql, qr)) %= MOD;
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
        return pushup(x);
    }
} tree;
int query_chain(int x, int y)
{
    int res = 0;
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        (res += tree.query(1, 1, n, dfn[top[x]], dfn[x])) %= MOD;
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    (res += tree.query(1, 1, n, dfn[x], dfn[y])) %= MOD;
    return res;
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
    cin >> n >> m;
    for (int i = 2; i <= n; i++)
        cin >> u, mp[u + 1].push_back(i);
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, qr[++nt] = {0, u, w + 1, i}, qr[++nt] = {1, v + 1, w + 1, i};
    dfs1(1, 0), dfs2(1, 1), tree.build(1, 1, n);
    sort(qr + 1, qr + nt + 1);
    for (int i = 1, x = 0; i <= nt; i++)
    {
        while (x < qr[i].p)
            modify_chain(1, ++x, 1);
        ans[qr[i].id] += query_chain(1, qr[i].z) * (qr[i].op ? 1 : -1);
    }
    for (int i = 1; i <= m; i++)
        cout << (ans[i] % MOD + MOD) % MOD << "\n";
    return 0;
}