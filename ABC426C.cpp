/*
 * @FilePath: \c++\ABC426C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 19:55:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, q, x, y, a[1000005];
struct Node
{
    int s[4000005], tag[4000005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void pushdown(int x)
    {
        if (!tag[x])
            s[x << 1] = tag[x << 1] = s[x << 1 | 1] = tag[x << 1 | 1] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = 1;
        if (l == r)
            return s[x] = 1, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x);
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x] = tag[x] = 0, void();
        pushdown(x);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr);
        pushup(x);
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, tag[x] = 1, void();
        pushdown(x);
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    tree.build(1, 1, n);
    while (q--)
    {
        cin >> x >> y;
        int num = tree.ask(1, 1, n, 1, x);
        cout << num << "\n";
        tree.update(1, 1, n, 1, x);
        tree.change(1, 1, n, y, num);
    }
    return 0;
}