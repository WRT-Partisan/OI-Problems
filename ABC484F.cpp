/*
 * @FilePath: \c++\ABC484F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-14 20:43:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, q, a[300005], op, l, r;
inline int gmx(int x, int y)
{
    if (x == -1 && y == -1)
        return -1;
    if (x == -1)
        return y;
    if (y == -1)
        return x;
    return max(x, y);
}
inline int gmn(int x, int y)
{
    if (x == -1 && y == -1)
        return -1;
    if (x == -1)
        return y;
    if (y == -1)
        return x;
    return min(x, y);
}
struct ST
{
    int mx[1200005], mn[1200005];
    inline void pushup(int x) { mx[x] = gmx(mx[x << 1], mx[x << 1 | 1]), mn[x] = gmn(mn[x << 1], mn[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return mx[x] = mn[x] = a[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        return pushup(x);
    }
    int query_max(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return mx[x];
        int res = -1;
        if (ql <= mid)
            res = gmx(res, query_max(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = gmx(res, query_max(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    int query_min(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return mn[x];
        int res = -1;
        if (ql <= mid)
            res = gmn(res, query_min(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = gmn(res, query_min(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return mx[x] = mn[x] = u, void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        return pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    while (q--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            tree.change(1, 1, n, l, r);
        else
        {
            int mx = tree.query_max(1, 1, n, l, r), mn = tree.query_min(1, 1, n, l, r);
            if (mx == -1 || mn == -1)
                cout << "Yes\n";
            else if (mn == mx)
                cout << "Yes\n";
            else
                cout << "No\n";
        }
    }
    return 0;
}