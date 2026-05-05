/*
 * @FilePath: \c++\CF2227E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-30 22:33:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int t, n, a[200005], h, s, mx, b[200005];
struct ST
{
    int s[800005], tag[800005], ad[800005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void maketag(int x, int l, int r, int u) { tag[x] = u, ad[x] = 0, s[x] = (r - l + 1) * u; }
    void makead(int x, int l, int r, int u) { ad[x] += u, s[x] += (r - l + 1) * u; }
    void pushdown(int x, int l, int r)
    {
        if (tag[x] != -1)
            maketag(x << 1, l, mid, tag[x]), maketag(x << 1 | 1, mid + 1, r, tag[x]);
        if (ad[x] != 0)
            makead(x << 1, l, mid, ad[x]), makead(x << 1 | 1, mid + 1, r, ad[x]);
        tag[x] = -1, ad[x] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = -1, ad[x] = 0;
        if (l == r)
            return s[x] = 0, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
    void add(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return makead(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            add(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            add(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, s = mx = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], b[i] = 0;
        h = a[n], tree.build(1, 1, n);
        for (int i = n; i > 0; i--)
        {
            if (a[i] > h)
                s += a[i] - h, b[i] = 1;
            else
                h = a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            mx = max(mx, tree.ask(1, 1, n, a[i], a[i]) - b[i]);
            if (a[i] + 1 <= n)
                tree.update(1, 1, n, a[i] + 1, n, 0);
            tree.add(1, 1, n, 1, a[i], 1);
        }
        cout << s + mx << "\n";
    }
    return 0;
}