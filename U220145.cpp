/*
 * @FilePath: \c++\U220145.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 11:40:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int MOD = 998244353, N = 1e6 + 5;
int t, n, m, a[N], ver, root[N], op, v, l, r, x;
struct PST
{
    int s[N << 5], ls[N << 5], rs[N << 5], cnt = 0, add[N << 5], mul[N << 5];
    inline int clone(int x) { return s[++cnt] = s[x], ls[cnt] = ls[x], rs[cnt] = rs[x], add[cnt] = add[x], mul[cnt] = mul[x], cnt; }
    inline void pushup(int x) { s[x] = (s[ls[x]] + s[rs[x]]) % MOD; }
    inline void maketag(int x, int l, int r, int ad, int mu) { add[x] = (add[x] * mu + ad) % MOD, s[x] = (s[x] * mu % MOD + (r - l + 1) * ad % MOD) % MOD, mul[x] = mul[x] * mu % MOD; }
    inline void pushdown(int x, int l, int r)
    {
        if (add[x] == 0 && mul[x] == 1)
            return;
        ls[x] = clone(ls[x]), maketag(ls[x], l, mid, add[x], mul[x]);
        rs[x] = clone(rs[x]), maketag(rs[x], mid + 1, r, add[x], mul[x]);
        add[x] = 0, mul[x] = 1;
    }
    int build(int l, int r)
    {
        int x = clone(0);
        add[x] = 0, mul[x] = 1;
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
    int modify(int x, int l, int r, int ql, int qr, int ad, int mu)
    {
        x = clone(x);
        if (ql <= l && r <= qr)
            return maketag(x, l, r, ad, mu), x;
        pushdown(x, l, r);
        if (ql <= mid)
            ls[x] = modify(ls[x], l, mid, ql, qr, ad, mu);
        if (mid < qr)
            rs[x] = modify(rs[x], mid + 1, r, ql, qr, ad, mu);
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
            cin >> x, root[++ver] = tree.modify(root[v], 1, n, l, r, x, 1);
        else if (op == 2)
            cin >> x, root[++ver] = tree.modify(root[v], 1, n, l, r, 0, x);
        else
            cout << tree.query(root[v], 1, n, l, r) << "\n";
    }
    return 0;
}