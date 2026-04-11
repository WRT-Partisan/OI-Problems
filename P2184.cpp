/*
 * @FilePath: \c++\P2184.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-26 16:19:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct ST
{
    int s[400005], t[400005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], t[x] = t[x << 1] + t[x << 1 | 1]; }
    int asks(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += asks(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += asks(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    int askt(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return t[x];
        int res = 0;
        if (ql <= mid)
            res += askt(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += askt(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void updates(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x]++, void();
        if (p <= mid)
            updates(x << 1, l, mid, p);
        else
            updates(x << 1 | 1, mid + 1, r, p);
        pushup(x);
    }
    void updatet(int x, int l, int r, int p)
    {
        if (l == r)
            return t[x]++, void();
        if (p <= mid)
            updatet(x << 1, l, mid, p);
        else
            updatet(x << 1 | 1, mid + 1, r, p);
        pushup(x);
    }
} tree;
int n, q, op, l, r;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    while (q--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            tree.updates(1, 1, n, l), tree.updatet(1, 1, n, r);
        else
            cout << tree.asks(1, 1, n, 1, r) - tree.askt(1, 1, n, 1, l - 1) << "\n";
    }
    return 0;
}