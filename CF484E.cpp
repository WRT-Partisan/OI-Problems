/*
 * @FilePath: \c++\CF484E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-18 15:33:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int s, ml, mr, mx;
    inline Node operator+(const Node &a) const { return {s + a.s, max(ml, s + a.ml), max(a.mr, a.s + mr), max({mx, a.mx, mr + a.ml})}; }
};
struct Qry
{
    int l, r, w, id;
};
struct Val
{
    int w, p;
    bool operator<(const Val &a) const { return this->w < a.w; }
} a[100005];
int n, m, l, r, w, ans[100005], p;
vector<Qry> q;
struct ST
{
    Node s[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = {-n, -n, -n, -n}, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    Node query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        if (qr <= mid)
            return query(x << 1, l, mid, ql, qr);
        if (ql > mid)
            return query(x << 1 | 1, mid + 1, r, ql, qr);
        return query(x << 1, l, mid, ql, qr) + query(x << 1 | 1, mid + 1, r, ql, qr);
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = {u, u, u, u}, void();
        if (p <= mid)
            change(x << 1, l, mid, p, u);
        else
            change(x << 1 | 1, mid + 1, r, p, u);
        return pushup(x);
    }
} tree;
void bst(int l, int r, vector<Qry> &q)
{
    if (q.empty())
        return;
    if (l == r)
    {
        for (auto i : q)
            ans[i.id] = l;
        return;
    }
    while (p <= n && a[p].w <= mid)
        tree.change(1, 1, n, a[p].p, -n), p++;
    while (p > 1 && a[p - 1].w > mid)
        tree.change(1, 1, n, a[p - 1].p, 1), p--;
    vector<Qry> ql, qr;
    for (auto i : q)
        (tree.query(1, 1, n, i.l, i.r).mx < i.w ? ql : qr).push_back(i);
    bst(l, mid, ql);
    bst(mid + 1, r, qr);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i].w, a[i].p = i;
    cin >> m;
    for (int i = 1; i <= m; i++)
        cin >> l >> r >> w, q.push_back({l, r, w, i});
    tree.build(1, 1, n), sort(a + 1, a + n + 1), p = n + 1, bst(1, 1e9, q);
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}