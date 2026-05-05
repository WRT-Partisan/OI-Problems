/*
 * @FilePath: \c++\P1471.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-05 08:36:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, op, l, r;
double x, a[100005];
struct ST
{
    double s[400005], sf[400005], tag[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], sf[x] = sf[x << 1] + sf[x << 1 | 1]; }
    inline void maketag(int x, int l, int r, double u)
    {
        if (l < r)
            tag[x] += u;
        sf[x] += 2 * u * s[x] + u * u * (r - l + 1);
        s[x] += (r - l + 1) * u;
    }
    inline void pushdown(int x, int l, int r)
    {
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = a[l], sf[x] = a[l] * a[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    double aska(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        double res = 0;
        if (ql <= mid)
            res += aska(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += aska(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    double asks(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return sf[x];
        pushdown(x, l, r);
        double res = 0;
        if (ql <= mid)
            res += asks(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += asks(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr, double u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
double pf(double x) { return x * x; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            cin >> x, tree.update(1, 1, n, l, r, x);
        else if (op == 2)
            cout << fixed << setprecision(4) << tree.aska(1, 1, n, l, r) / (r - l + 1) << "\n";
        else if (op == 3)
            cout << fixed << setprecision(4) << tree.asks(1, 1, n, l, r) / (r - l + 1) - pf(tree.aska(1, 1, n, l, r) / (r - l + 1)) << "\n";
    }
    return 0;
}