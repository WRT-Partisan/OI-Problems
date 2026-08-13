/*
 * @FilePath: \c++\P2464.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-13 21:41:35
 */
#include <bits/stdc++.h>
using namespace std;
#define mid ((l + r) >> 1)
struct Qry
{
    int op, l, r, x;
} qr[100005];
int n, m, a[100005], b[200005], nt;
char op;
struct ST
{
    int s[10000005], ls[10000005], rs[10000005], cnt = 0;
    inline void pushup(int x) { s[x] = s[ls[x]] + s[rs[x]]; }
    void modify(int &x, int l, int r, int p, int u)
    {
        if (!x)
            x = ++cnt;
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            modify(ls[x], l, mid, p, u);
        else
            modify(rs[x], mid + 1, r, p, u);
        return pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (!x)
            return 0;
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += query(ls[x], l, mid, ql, qr);
        if (mid < qr)
            res += query(rs[x], mid + 1, r, ql, qr);
        return res;
    }
} tree;
struct BIT
{
    int rt[100005];
    void change(int x, int y, int u)
    {
        while (x <= n)
            tree.modify(rt[x], 1, nt, y, u), x += x & -x;
    }
    int query(int x, int y)
    {
        int res = 0;
        while (x)
            res += tree.query(rt[x], 1, nt, y, y), x -= x & -x;
        return res;
    }
} bit;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[++nt] = a[i];
    for (int i = 1; i <= m; i++)
    {
        cin >> op >> qr[i].l >> qr[i].r;
        if (op == 'C')
            qr[i].op = 1, b[++nt] = qr[i].r;
        else
            cin >> qr[i].x, qr[i].op = 0, b[++nt] = qr[i].x;
    }
    sort(b + 1, b + nt + 1);
    nt = unique(b + 1, b + nt + 1) - b - 1;
    for (int i = 1; i <= n; i++)
        a[i] = lower_bound(b + 1, b + nt + 1, a[i]) - b;
    for (int i = 1; i <= m; i++)
    {
        if (qr[i].op)
            qr[i].r = lower_bound(b + 1, b + nt + 1, qr[i].r) - b;
        else
            qr[i].x = lower_bound(b + 1, b + nt + 1, qr[i].x) - b;
    }
    for (int i = 1; i <= n; i++)
        bit.change(i, a[i], 1);
    for (int i = 1; i <= m; i++)
    {
        if (qr[i].op)
            bit.change(qr[i].l, a[qr[i].l], -1), a[qr[i].l] = qr[i].r, bit.change(qr[i].l, a[qr[i].l], 1);
        else
            cout << bit.query(qr[i].r, qr[i].x) - bit.query(qr[i].l - 1, qr[i].x) << "\n";
    }
    return 0;
}