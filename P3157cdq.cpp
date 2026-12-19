/*
 * @FilePath: \c++\P3157cdq.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-14 14:52:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int a, b, c, res;
    inline bool operator<(const Node &a) const
    {
        if (this->a == a.a)
            return this->b < a.b;
        return this->a > a.a;
    }
} a[100005];
int n, m, u, ans[100005];
inline bool cmp(Node x, Node y) { return x.b < y.b; }
struct ST
{
    int s[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql > qr)
            return 0;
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
        for (; lt <= mid && a[lt].b < a[rt].b; lt++)
            tree.change(1, 1, n, a[lt].c, 1);
        a[rt].res += lt - l - tree.query(1, 1, n, 1, a[rt].c);
    }
    for (int i = l; i < lt; i++)
        tree.change(1, 1, n, a[i].c, -1);
    lt = mid;
    for (int rt = r; rt > mid; rt--)
    {
        for (; lt >= l && a[lt].b > a[rt].b; lt--)
            tree.change(1, 1, n, a[lt].c, 1);
        a[rt].res += tree.query(1, 1, n, 1, a[rt].c - 1);
    }
    for (int i = mid; i > lt; i--)
        tree.change(1, 1, n, a[i].c, -1);
    inplace_merge(a + l, a + mid + 1, a + r + 1, cmp);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> u, a[u].c = u, a[u].b = i, a[u].a = m + 1;
    for (int i = 1; i <= m; i++)
        cin >> u, a[u].a = i;
    stable_sort(a + 1, a + n + 1), cdq(1, n);
    for (int i = 1; i <= n; i++)
        ans[a[i].a] += a[i].res;
    for (int i = m + 1; i >= 1; i--)
        ans[i] += ans[i + 1];
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}