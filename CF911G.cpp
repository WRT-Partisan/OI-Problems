/*
 * @FilePath: \c++\CF911G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-15 17:36:19
 */
#include <bits/stdc++.h>
using namespace std;
#define mid ((l + r) >> 1)
int n, a[200005], q, l, r, x, y;
struct ST
{
    int s[800005][105];
    inline void maketag(int x, int id, int u) { s[x][id] = u; }
    inline void pushdown(int x)
    {
        for (int i = 1; i <= 100; i++)
            maketag(x << 1, i, s[x][s[x << 1][i]]), maketag(x << 1 | 1, i, s[x][s[x << 1 | 1][i]]);
        iota(s[x] + 1, s[x] + 101, 1ll);
    }
    void build(int x, int l, int r)
    {
        iota(s[x] + 1, s[x] + 101, 1ll);
        if (l == r)
            return;
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
    }
    void modify(int x, int l, int r, int ql, int qr, int a, int b)
    {
        if (ql <= l && r <= qr)
        {
            for (int i = 1; i <= 100; i++)
                if (s[x][i] == a)
                    s[x][i] = b;
            return;
        }
        pushdown(x);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, a, b);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, a, b);
    }
    void out(int x, int l, int r)
    {
        if (l == r)
            return cout << s[x][a[l]] << " ", void();
        pushdown(x);
        out(x << 1, l, mid);
        out(x << 1 | 1, mid + 1, r);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    cin >> q;
    while (q--)
        cin >> l >> r >> x >> y, tree.modify(1, 1, n, l, r, x, y);
    tree.out(1, 1, n);
    return 0;
}