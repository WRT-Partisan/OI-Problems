/*
 * @FilePath: \c++\P13982.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-04 16:44:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int MOD = 10007;
int n, a[300005], op, l, r, c;
struct ST
{
    int s[1200005], add[1200005], mul[1200005];
    inline void pushup(int x) { s[x] = (s[x << 1] + s[x << 1 | 1]) % MOD; }
    inline void maketag(int x, int l, int r, int ad, int mu)
    {
        if (l != r)
            add[x] = (add[x] * mu + ad) % MOD, mul[x] = mul[x] * mu % MOD;
        s[x] = (s[x] * mu % MOD + (r - l + 1) * ad) % MOD;
    }
    inline void pushdown(int x, int l, int r)
    {
        maketag(x << 1, l, mid, add[x], mul[x]);
        maketag(x << 1 | 1, mid + 1, r, add[x], mul[x]);
        add[x] = 0, mul[x] = 1;
    }
    void build(int x, int l, int r)
    {
        add[x] = 0, mul[x] = 1;
        if (l == r)
            return s[x] = (a[l] % MOD + MOD) % MOD, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res = (res + ask(x << 1, l, mid, ql, qr)) % MOD;
        if (mid < qr)
            res = (res + ask(x << 1 | 1, mid + 1, r, ql, qr)) % MOD;
        return res;
    }
    void update(int x, int l, int r, int ql, int qr, int ad, int mu)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, ad, mu);
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, ad, mu);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, ad, mu);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    for (int i = 1; i <= n; i++)
    {
        cin >> op >> l >> r >> c;
        c = (c % MOD + MOD) % MOD;
        if (op == 0)
            tree.update(1, 1, n, l, r, c, 1);
        else if (op == 1)
            tree.update(1, 1, n, l, r, 0, c);
        else if (op == 2)
            cout << tree.ask(1, 1, n, r, r) << "\n";
    }
    return 0;
}