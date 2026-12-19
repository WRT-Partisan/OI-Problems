/*
 * @FilePath: \c++\P4390.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-07 15:22:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int op, x, y, c, id;
    inline bool operator<(const Node &a) const
    {
        if (this->x == a.x)
            return this->op < a.op;
        else
            return this->x < a.x;
    }
} a[1000005];
int op, w, xa, xb, ya, yb, n, ans[1000005], q;
struct ST
{
    int s[8000005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += query(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        return pushup(x);
    }
} tree;
void cdq(int l, int r)
{
    if (l >= r)
        return;
    cdq(l, mid), cdq(mid + 1, r);
    int lt = l;
    for (int rt = mid + 1; rt <= r; rt++)
    {
        for (; lt <= mid && a[lt].x < a[rt].x; lt++)
            if (!a[lt].op)
                tree.change(1, 1, w, a[lt].y, a[lt].c);
        if (a[rt].op)
            ans[a[rt].id] += a[rt].c * tree.query(1, 1, w, 1, a[rt].y);
    }
    for (int i = l; i < lt; i++)
        if (!a[i].op)
            tree.change(1, 1, w, a[i].y, -a[i].c);
    inplace_merge(a + l, a + mid + 1, a + r + 1);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> op >> w;
    while (cin >> op)
    {
        if (op == 1)
            cin >> xa >> ya >> xb, a[++n] = {0, xa, ya, xb, 0};
        else if (op == 2)
        {
            cin >> xa >> ya >> xb >> yb;
            a[++n] = {1, xb + 1, yb, 1, ++q}, a[++n] = {1, xa, yb, -1, q};
            if (ya > 1)
                a[++n] = {1, xa, ya - 1, 1, q}, a[++n] = {1, xb + 1, ya - 1, -1, q};
        }
        else
            break;
    }
    cdq(1, n);
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}