/*
 * @FilePath: \c++\CF103107A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-09 16:38:12
 */
#include <bits/stdc++.h>
using namespace std;
#define mid ((l + r) >> 1)
int n, m, a[400005], l, r, x;
string op;
struct ST
{
    int s[1600005], so[1600005];
    inline void pushup(int x) { s[x] = max(s[x << 1], s[x << 1 | 1]), so[x] = so[x << 1] | so[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = so[x] = a[l], void();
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
            res = max(res, ask(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = max(res, ask(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = so[x] = u, void();
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
    void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if ((so[x] | u) == u)
            return;
        if (l == r)
            return s[x] = so[x] = s[x] & u, void();
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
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
        if (op == "AND")
            cin >> x, tree.modify(1, 1, n, l, r, x);
        else if (op == "UPD")
            tree.update(1, 1, n, l, r);
        else if (op == "QUE")
            cout << tree.ask(1, 1, n, l, r) << "\n";
    }
    return 0;
}