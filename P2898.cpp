/*
 * @FilePath: \c++\P2898.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-15 14:17:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Qry
{
    int l, r, x;
    bool operator<(const Qry a) const { return this->x > a.x || (this->x == a.x && this->l < a.l); }
} a[25005], b[25005];
int n, q;
struct ST
{
    int s[4000005], tag[4000005];
    inline void pushup(int x) { s[x] = s[x << 1] && s[x << 1 | 1]; }
    inline void maketag(int x) { tag[x] = s[x] = 1; }
    inline void pushdown(int x)
    {
        if (!tag[x])
            return;
        maketag(x << 1);
        maketag(x << 1 | 1);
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
        pushdown(x);
        int res = 1;
        if (ql <= mid)
            res = res && query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res = res && query(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void modify(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return maketag(x);
        pushdown(x);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr);
        pushup(x);
    }
} tree;
bool check(int x)
{
    tree.build(1, 1, n);
    for (int i = 1; i <= x; i++)
        b[i] = a[i];
    sort(b + 1, b + x + 1);
    int bl = b[1].l, br = b[1].r, jl = b[1].l, jr = b[1].r;
    for (int i = 2, p = 1; i <= x; i++)
    {
        if (b[i].x == b[p].x)
        {
            bl = min(bl, b[i].l);
            br = max(br, b[i].r);
            jl = max(jl, b[i].l);
            jr = min(jr, b[i].r);
            continue;
        }
        if (jl > jr || tree.query(1, 1, n, jl, jr))
            return 0;
        tree.modify(1, 1, n, bl, br);
        p = i, bl = jl = b[i].l, br = jr = b[i].r;
    }
    if (jl > jr || tree.query(1, 1, n, jl, jr))
        return 0;
    return 1;
}
int bsm(int l, int r)
{
    int res = 0;
    while (l <= r)
    {
        int md = (l + r) >> 1;
        if (check(md))
            l = md + 1, res = md;
        else
            r = md - 1;
    }
    return res == q ? 0 : res + 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= q; i++)
        cin >> a[i].l >> a[i].r >> a[i].x;
    cout << bsm(1, q);
    return 0;
}