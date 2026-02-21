/*
 * @FilePath: \c++\P2574.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-23 17:15:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, m, op, l, r;
string st;
struct ST
{
    int s[800005], tag[800005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void maketag(int x, int l, int r) { tag[x] = l == r ? 0 : !tag[x], s[x] = r - l + 1 - s[x]; }
    void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0)
            return;
        maketag(x << 1, l, mid);
        maketag(x << 1 | 1, mid + 1, r);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = st[l - 1] - '0', void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        pushdown(x, l, r);
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r);
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> st;
    tree.build(1, 1, n);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op)
            cout << tree.ask(1, 1, n, l, r) << "\n";
        else
            tree.update(1, 1, n, l, r);
    }
    return 0;
}