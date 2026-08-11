/*
 * @FilePath: \c++\ATDPQ.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 17:01:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, h[200005], a[200005], dp[200005];
struct ST
{
    int s[800005];
    void pushup(int x) { s[x] = max(s[x << 1], s[x << 1 | 1]); }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql > qr)
            return 0;
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res = max(res, query(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = max(res, query(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    void modify(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = u, void();
        if (p <= mid)
            modify(x << 1, l, mid, p, u);
        else
            modify(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> h[i];
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        dp[i] = tree.query(1, 1, n, 1, h[i] - 1) + a[i];
        tree.modify(1, 1, n, h[i], dp[i]);
    }
    cout << *max_element(dp + 1, dp + n + 1);
    return 0;
}