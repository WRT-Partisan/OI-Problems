/*
 * @FilePath: \c++\P4513.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 09:25:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int s, lm, rm, m;
};
int n, q, a[500005], op, x, y;
struct ST
{
    Node s[2000005];
    void pushup(Node &x, Node l, Node r) { x = {l.s + r.s, max(l.lm, l.s + r.lm), max(r.rm, r.s + l.rm), max({l.m, r.m, l.rm + r.lm})}; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = {a[l], a[l], a[l], a[l]}, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(s[x], s[x << 1], s[x << 1 | 1]);
    }
    Node ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        Node res = {0, 0, 0, 0};
        if (qr <= mid)
            res = ask(x << 1, l, mid, ql, qr);
        else if (mid < ql)
            res = ask(x << 1 | 1, mid + 1, r, ql, qr);
        else
            pushup(res, ask(x << 1, l, mid, ql, mid), ask(x << 1 | 1, mid + 1, r, mid + 1, qr));
        return res;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = {u, u, u, u}, void();
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(s[x], s[x << 1], s[x << 1 | 1]);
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
        cin >> op >> x >> y;
        if (op == 1)
            cout << tree.ask(1, 1, n, min(x, y), max(x, y)).m << "\n";
        else if (op == 2)
            tree.update(1, 1, n, x, y);
    }
    return 0;
}