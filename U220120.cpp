/*
 * @FilePath: \c++\U220120.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-08 20:32:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int MOD = 998244353, N = 1e6 + 5;
int t, n, m, a[N], ver, root[N], op, v, l, r, x;
struct PST
{
    int s[N << 5], ls[N << 5], rs[N << 5], cnt = 0, tag[N << 5];
    int clone(int x) { return s[++cnt] = s[x], ls[cnt] = ls[x], rs[cnt] = rs[x], tag[cnt] = tag[x], cnt; }
    inline void pushup(int x) { s[x] = (s[ls[x]] + s[rs[x]]) % MOD; }
    inline void maketag(int x, int l, int r, int u) { tag[x] = (tag[x] + u) % MOD, s[x] = (s[x] + (r - l + 1) * u % MOD) % MOD; }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0)
            return;
        ls[x] = clone(ls[x]), maketag(ls[x], l, mid, tag[x]);
        rs[x] = clone(rs[x]), maketag(rs[x], mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    int build(int l, int r)
    {
        int x = clone(0);
        tag[x] = 0;
        if (l == r)
            return ls[x] = rs[x] = 0, s[x] = a[l] % MOD, x;
        ls[x] = build(l, mid);
        rs[x] = build(mid + 1, r);
        pushup(x);
        return x;
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res = (res + query(ls[x], l, mid, ql, qr)) % MOD;
        if (mid < qr)
            res = (res + query(rs[x], mid + 1, r, ql, qr)) % MOD;
        return res;
    }
    int modify(int x, int l, int r, int ql, int qr, int u)
    {
        x = clone(x);
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u), x;
        pushdown(x, l, r);
        if (ql <= mid)
            ls[x] = modify(ls[x], l, mid, ql, qr, u);
        if (mid < qr)
            rs[x] = modify(rs[x], mid + 1, r, ql, qr, u);
        pushup(x);
        return x;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t >> n >> m;
    if (t)
        for (int i = 1; i <= n; i++)
            cin >> a[i];
    root[0] = tree.build(1, n);
    while (m--)
    {
        cin >> op >> v >> l >> r;
        if (op == 1)
            cin >> x, root[++ver] = tree.modify(root[v], 1, n, l, r, x);
        else
            cout << tree.query(root[v], 1, n, l, r) << "\n";
    }
    return 0;
}