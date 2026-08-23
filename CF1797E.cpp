/*
 * @FilePath: \c++\CF1797E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-15 17:52:22
 */
#include <bits/stdc++.h>
using namespace std;
#define mid ((l + r) >> 1)
int n, m, a[100005], op, l, r, phi[5000005] = {0, 1}, p[5000005], b[5000005], d[5000005];
void init(int m)
{
    for (int i = 2, cnt = 0; i <= m; i++)
    {
        if (!b[i])
            p[++cnt] = i, phi[i] = i - 1;
        for (int j = 1; j <= cnt && i * p[j] <= m; j++)
        {
            b[i * p[j]] = 1;
            if (i % p[j] == 0)
            {
                phi[i * p[j]] = phi[i] * p[j];
                break;
            }
            phi[i * p[j]] = phi[i] * phi[p[j]];
        }
        d[i] = d[phi[i]] + 1;
    }
}
int lca(int x, int y)
{
    while (d[x] > d[y])
        x = phi[x];
    while (d[x] < d[y])
        y = phi[y];
    while (x != y)
        x = phi[x], y = phi[y];
    return x;
}
struct ST
{
    int s[400005], lc[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], lc[x] = lca(lc[x << 1], lc[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = d[a[l]], lc[x] = a[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int query_lca(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return lc[x];
        if (qr <= mid)
            return query_lca(x << 1, l, mid, ql, qr);
        if (mid < ql)
            return query_lca(x << 1 | 1, mid + 1, r, ql, qr);
        return lca(query_lca(x << 1, l, mid, ql, qr), query_lca(x << 1 | 1, mid + 1, r, ql, qr));
    }
    int query_sum(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += query_sum(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += query_sum(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void modify(int x, int l, int r, int ql, int qr)
    {
        if (s[x] == 0)
            return;
        if (l == r)
            return s[x]--, lc[x] = phi[lc[x]], void();
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init(5000000), tree.build(1, 1, n);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            tree.modify(1, 1, n, l, r);
        else
            cout << tree.query_sum(1, 1, n, l, r) - (r - l + 1) * d[tree.query_lca(1, 1, n, l, r)] << "\n";
    }
    return 0;
}