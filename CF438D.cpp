/*
 * @FilePath: \c++\CF438D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-08 07:58:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, q, a[100005], op, l, r, x;
struct SegT
{
    int s[400005], m[400005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], m[x] = max(m[x << 1], m[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = m[x] = a[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update1(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = m[x] = u, void();
        if (p <= mid)
            update1(x << 1, l, mid, p, u);
        else
            update1(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
    void update2(int x, int l, int r, int ql, int qr, int u)
    {
        if (m[x] < u)
            return;
        if (l == r)
            return s[x] %= u, m[x] %= u, void();
        if (ql <= mid)
            update2(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update2(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    while (q--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            cout << tree.ask(1, 1, n, l, r) << "\n";
        else if (op == 2)
            cin >> x, tree.update2(1, 1, n, l, r, x);
        else if (op == 3)
            tree.update1(1, 1, n, l, r);
    }
    return 0;
}