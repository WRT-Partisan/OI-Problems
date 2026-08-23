/*
 * @FilePath: \c++\P4602.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-10 09:40:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int LM = 1e5 + 1;
struct Juice
{
    int d, p, c;
    bool operator<(const Juice &a) const { return this->d < a.d; }
} a[100005];
struct Qry
{
    int g, l, id;
};
int n, m, ans[100005], u, v, p;
vector<Qry> q;
struct ST
{
    int s[400010], c[400010];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1], c[x] = c[x << 1] + c[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = c[x] = 0, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    pair<int, int> query_cnt(int x, int l, int r, int p)
    {
        if (l == r)
            return {min(c[x], p), min(c[x], p) * l};
        if (c[x << 1] >= p)
            return query_cnt(x << 1, l, mid, p);
        pair<int, int> res = query_cnt(x << 1 | 1, mid + 1, r, p - c[x << 1]);
        return {res.first + c[x << 1], res.second + s[x << 1]};
    }
    void change(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u * l, c[x] += u, void();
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
    while (p <= n && a[p].d <= mid)
        tree.change(1, 1, LM, a[p].p, -a[p].c), p++;
    while (p > 1 && a[p - 1].d > mid)
        tree.change(1, 1, LM, a[p - 1].p, a[p - 1].c), p--;
    vector<Qry> ql, qr;
    for (auto i : q)
    {
        pair<int, int> tmp = tree.query_cnt(1, 1, LM, i.l);
        if (tmp.first >= i.l && tmp.second <= i.g)
            qr.push_back(i);
        else
            ql.push_back(i);
    }
    bst(l, mid, ql);
    bst(mid + 1, r, qr);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].d >> a[i].p >> a[i].c;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, q.push_back({u, v, i});
    sort(a + 1, a + n + 1);
    tree.build(1, 1, LM), p = n + 1, bst(0, LM, q);
    for (int i = 1; i <= m; i++)
        cout << (ans[i] > 0 ? ans[i] : -1) << "\n";
    return 0;
}