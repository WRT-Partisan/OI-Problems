/*
 * @FilePath: \c++\P1712.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-09 16:53:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int INF = 1e18;
struct Node
{
    int l, r, sz;
    bool operator<(const Node &a) const { return this->sz < a.sz; }
} a[500005];
int n, m, b[1000005], cnt, ans = INF;
struct ST
{
    int s[4000005], tag[4000005];
    inline void pushup(int x) { s[x] = max(s[x << 1], s[x << 1 | 1]); }
    inline void maketag(int x, int u) { s[x] += u, tag[x] += u; }
    inline void pushdown(int x)
    {
        if (!tag[x])
            return;
        maketag(x << 1, tag[x]);
        maketag(x << 1 | 1, tag[x]);
        tag[x] = 0;
    }
    int ask() { return s[1]; }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, u);
        pushdown(x);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].l >> a[i].r, a[i].sz = a[i].r - a[i].l, b[i] = a[i].l, b[n + i] = a[i].r;
    sort(a + 1, a + n + 1), sort(b + 1, b + n * 2 + 1);
    cnt = unique(b + 1, b + n * 2 + 1) - b - 1;
    for (int i = 1; i <= n; i++)
        a[i] = {lower_bound(b + 1, b + cnt + 1, a[i].l) - b, lower_bound(b + 1, b + cnt + 1, a[i].r) - b, a[i].sz};
    for (int i = 1, lt = 1; i <= n; i++)
    {
        tree.update(1, 1, cnt, a[i].l, a[i].r, 1);
        while (tree.ask() >= m)
            ans = min(ans, a[i].sz - a[lt].sz), tree.update(1, 1, cnt, a[lt].l, a[lt].r, -1), lt++;
    }
    cout << (ans == INF ? -1 : ans);
    return 0;
}