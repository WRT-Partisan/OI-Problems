/*
 * @FilePath: \c++\P4588.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-11 14:39:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int t, q, m, op, x;
struct ST
{
    int s[400005];
    void pushup(int x) { s[x] = s[x << 1] * s[x << 1 | 1] % m; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = 1, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return s[x] = u, void();
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> q >> m, tree.build(1, 1, q);
        for (int i = 1; i <= q; i++)
        {
            cin >> op >> x;
            if (op == 1)
                tree.update(1, 1, q, i, i, x);
            else
                tree.update(1, 1, q, x, x, 1);
            cout << tree.s[1] % m << "\n";
        }
    }
    return 0;
}