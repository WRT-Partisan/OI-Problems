/*
 * @FilePath: \c++\ABC437F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-20 21:17:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int INF = 1e18;
struct Node
{
    int px, pn, jx, jn;
};
int n, q, xt[200005], yt[200005], op, l, r, x, y;
struct ST
{
    Node s[800005];
    void pushup(Node &x, Node l, Node r) { x = {max(l.px, r.px), min(l.pn, r.pn), max(l.jx, r.jx), min(l.jn, r.jn)}; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = {xt[l] + yt[l], xt[l] + yt[l], xt[l] - yt[l], xt[l] - yt[l]}, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(s[x], s[x << 1], s[x << 1 | 1]);
    }
    Node ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        Node lt = {-INF, INF, -INF, INF}, rt = {-INF, INF, -INF, INF}, res;
        if (ql <= mid)
            lt = ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            rt = ask(x << 1 | 1, mid + 1, r, ql, qr);
        pushup(res, lt, rt);
        return res;
    }
    void update(int x, int l, int r, int p, int xn, int yn)
    {
        if (l == r)
            return s[x] = {xn + yn, xn + yn, xn - yn, xn - yn}, void();
        if (p <= mid)
            update(x << 1, l, mid, p, xn, yn);
        else
            update(x << 1 | 1, mid + 1, r, p, xn, yn);
        pushup(s[x], s[x << 1], s[x << 1 | 1]);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> xt[i] >> yt[i];
    tree.build(1, 1, n);
    while (q--)
    {
        cin >> op;
        if (op == 1)
            cin >> l >> x >> y, tree.update(1, 1, n, l, x, y);
        else
        {
            cin >> l >> r >> x >> y;
            Node res = tree.ask(1, 1, n, l, r);
            int p = x + y, j = x - y;
            cout << max({res.px - p, p - res.pn, res.jx - j, j - res.jn}) << "\n";
        }
    }
    return 0;
}