/*
 * @FilePath: \c++\P4939.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-12 22:13:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, op, x, y;
struct ST
{
    int s[5000005], lson[5000005], rson[5000005], cnt = 1;
    inline int ls(int x) { return (lson[x] != 0 ? lson[x] : lson[x] = ++cnt); }
    inline int rs(int x) { return (rson[x] != 0 ? rson[x] : rson[x] = ++cnt); }
    inline void pushup(int x) { s[x] = s[ls(x)] + s[rs(x)]; }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += query(ls(x), l, mid, ql, qr);
        if (mid < qr)
            res += query(rs(x), mid + 1, r, ql, qr);
        return res;
    }
    void modify(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            modify(ls(x), l, mid, p, u);
        else
            modify(rs(x), mid + 1, r, p, u);
        return pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    while (m--)
    {
        cin >> op >> x;
        if (op)
            cout << tree.query(1, 1, n + 1, 1, x) << "\n";
        else
            cin >> y, tree.modify(1, 1, n + 1, x, 1), tree.modify(1, 1, n + 1, y + 1, -1);
    }
    return 0;
}