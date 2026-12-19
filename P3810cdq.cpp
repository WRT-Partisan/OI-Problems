/*
 * @FilePath: \c++\P3810cdq.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-07 13:54:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int a, b, c, times, res;
    inline bool operator<(const Node &a) const
    {
        if (this->a == a.a)
        {
            if (this->b == a.b)
                return this->c < a.c;
            return this->b < a.b;
        }
        return this->a < a.a;
    }
} a[100005];
int n, k, nt, ans[100005];
bool cmp(Node x, Node y)
{
    if (x.b == y.b)
        return x.c < y.c;
    return x.b < y.b;
}
struct ST
{
    int s[800005];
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
        for (; lt <= mid && a[lt].b <= a[rt].b; lt++)
            tree.change(1, 1, k, a[lt].c, a[lt].times);
        a[rt].res += tree.query(1, 1, k, 1, a[rt].c);
    }
    for (int i = l; i < lt; i++)
        tree.change(1, 1, k, a[i].c, -a[i].times);
    inplace_merge(a + l, a + mid + 1, a + r + 1, cmp);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i].a >> a[i].b >> a[i].c;
    stable_sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
    {
        if (a[i].a != a[i - 1].a || a[i].b != a[i - 1].b || a[i].c != a[i - 1].c)
            a[++nt] = a[i], a[nt].times = 1;
        else
            a[nt].times++;
    }
    cdq(1, nt);
    for (int i = 1; i <= nt; i++)
        ans[a[i].res + a[i].times - 1] += a[i].times;
    for (int i = 0; i < n; i++)
        cout << ans[i] << "\n";
    return 0;
}