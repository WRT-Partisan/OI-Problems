/*
 * @FilePath: \c++\P13825.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 16:43:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, m, op, l, r, x;
struct SegT
{
    int s[8000005], tag[8000005], lson[8000005], rson[8000005], cnt = 1;
    int ls(int x, int l, int r)
    {
        if (!lson[x])
            lson[x] = ++cnt, s[cnt] = (l + mid) * (mid - l + 1) / 2;
        return lson[x];
    }
    int rs(int x, int l, int r)
    {
        if (!rson[x])
            rson[x] = ++cnt, s[cnt] = (mid + 1 + r) * (r - mid) / 2;
        return rson[x];
    }
    void pushup(int x, int l, int r) { s[x] = s[ls(x, l, r)] + s[rs(x, l, r)]; }
    void maketag(int x, int l, int r, int u) { tag[x] += u, s[x] += (r - l + 1) * u; }
    void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0)
            return;
        maketag(ls(x, l, r), l, mid, tag[x]);
        maketag(rs(x, l, r), mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res += ask(ls(x, l, r), l, mid, ql, qr);
        if (mid < qr)
            res += ask(rs(x, l, r), mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            update(ls(x, l, r), l, mid, ql, qr, u);
        if (mid < qr)
            update(rs(x, l, r), mid + 1, r, ql, qr, u);
        pushup(x, l, r);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    tree.s[1] = n * (n + 1) / 2;
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            cin >> x, tree.update(1, 1, n, l, r, x);
        else
            cout << tree.ask(1, 1, n, l, r) << "\n";
    }
    return 0;
}