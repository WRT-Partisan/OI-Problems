/*
 * @FilePath: \c++\P4093.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-15 15:17:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int x, mn, mx, id;
    inline bool operator<(const Node &a) const { return this->id < a.id; }
} a[100005];
int n, m, x, y, dp[100005];
inline bool cmp1(Node x, Node y) { return x.mx < y.mx; }
inline bool cmp2(Node x, Node y) { return x.x < y.x; }
struct ST
{
    int s[400005];
    inline void pushup(int x) { s[x] = max(s[x << 1], s[x << 1 | 1]); }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res = max(res, query(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = max(res, query(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = max(s[x], u), void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        return pushup(x);
    }
    void clear(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x] = 0, void();
        if (p <= mid)
            clear(x << 1, l, mid, p);
        else
            clear(x << 1 | 1, mid + 1, r, p);
        return pushup(x);
    }
} tree;
void cdq(int l, int r)
{
    if (l >= r)
        return;
    cdq(l, mid);
    stable_sort(a + l, a + mid + 1, cmp1);
    stable_sort(a + mid + 1, a + r + 1, cmp2);
    int lt = l;
    for (int rt = mid + 1; rt <= r; rt++)
    {
        for (; lt <= mid && a[lt].mx <= a[rt].x; lt++)
            tree.change(1, 1, 100000, a[lt].x, dp[a[lt].id]);
        dp[a[rt].id] = max(dp[a[rt].id], tree.query(1, 1, 100000, 1, a[rt].mn) + 1);
    }
    for (int i = l; i < lt; i++)
        tree.clear(1, 1, 100000, a[i].x);
    stable_sort(a + mid + 1, a + r + 1);
    cdq(mid + 1, r);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x, a[i].mx = a[i].mn = a[i].x, a[i].id = i, dp[i] = 1;
    for (int i = 1; i <= m; i++)
        cin >> x >> y, a[x].mx = max(a[x].mx, y), a[x].mn = min(a[x].mn, y);
    cdq(1, n);
    cout << *max_element(dp + 1, dp + n + 1);
    return 0;
}