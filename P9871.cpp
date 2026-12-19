/*
 * @FilePath: \c++\P9871.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-09-26 13:48:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int FINF = -1e18, INF = -1e17;
struct Node
{
    int l, r, v;
    bool operator<(const Node &a) const { return this->r < a.r; }
} a[400005];
int c, t, n, m, k, d, dp[400005], b[400005], nt, ans;
struct ST
{
    int s[1600050], tag[1600050];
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
    void build(int x, int l, int r)
    {
        tag[x] = 0;
        if (l == r)
            return s[x] = l != 1 ? FINF : 0ll, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        return pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x);
        int res = FINF;
        if (ql <= mid)
            res = max(res, query(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = max(res, query(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, u);
        pushdown(x);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, u);
        return pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> m >> k >> d, nt = 0;
        for (int i = 1; i <= m; i++)
            cin >> a[i].r >> a[i].l >> a[i].v, a[i].l = a[i].r - a[i].l + 1, b[++nt] = a[i].l, b[++nt] = a[i].r, b[++nt] = a[i].l - 1, b[++nt] = a[i].r + 1;
        b[++nt] = 0, b[++nt] = n + 1;
        sort(b + 1, b + nt + 1);
        nt = unique(b + 1, b + nt + 1) - b - 1;
        for (int i = 1; i <= m; i++)
            a[i].l = lower_bound(b + 1, b + nt + 1, a[i].l) - b, a[i].r = lower_bound(b + 1, b + nt + 1, a[i].r) - b;
        sort(a + 1, a + m + 1);
        tree.build(1, 1, nt), ans = dp[1] = 0;
        for (int i = 2, j = 1, l = 1; i <= nt; i++)
        {
            while (l < i && b[l] < b[i] - k - 1)
                l++;
            int num = tree.query(1, 1, nt, l, i - 1);
            dp[i] = max(dp[i - 1], num < INF ? FINF : num - d * b[i] + d);
            ans = max(ans, dp[i]);
            if (dp[i] > INF)
                tree.modify(1, 1, nt, i, i, dp[i] + d * b[i]);
            for (; j <= m && a[j].r == i; j++)
                if (a[j].l > 1)
                    tree.modify(1, 1, nt, 1, a[j].l - 1, a[j].v);
        }
        cout << ans << "\n";
    }
    return 0;
}