/*
 * @FilePath: \c++\P3374.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 14:28:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
int n, m, a[N], op, x, y;
#define mid ((l + r) >> 1)
struct Seg_tree
{
    int s[N << 2];
    void pushup(int x) { s[x] = s[x << 1] ? s[x << 1 | 1]; }
    // 建树
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = /* s 初始值，即原下标为 l 的值 */, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    // 区间查询
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = ?;
        if (ql <= mid)
            res ?= query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res ?= query(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    // 单点修改
    void modify(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] ?= u, void();
        if (p <= mid)
            modify(x << 1, l, mid, p, u);
        else
            modify(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    while (m--)
    {
        cin >> op >> x >> y;
        if (op == 1)
            tree.modify(1, 1, n, x, y);
        else if (op == 2)
            cout << tree.query(1, 1, n, x, y) << "\n";
    }
    return 0;
}