/*
 * @FilePath: \c++\P2572.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-11 11:09:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, a[100005], op, l, r;
struct Node
{
    int s, s1, s0, l1, l0, r1, r0, len;
};
Node psup(Node l, Node r)
{
    Node res;
    res.s = l.s + r.s;
    res.s1 = max({l.s1, r.s1, l.r1 + r.l1});
    res.s0 = max({l.s0, r.s0, l.r0 + r.l0});
    res.l1 = l.l1 == l.len ? l.l1 + r.l1 : l.l1;
    res.l0 = l.l0 == l.len ? l.l0 + r.l0 : l.l0;
    res.r1 = r.r1 == r.len ? r.r1 + l.r1 : r.r1;
    res.r0 = r.r0 == r.len ? r.r0 + l.r0 : r.r0;
    res.len = l.len + r.len;
    return res;
}
struct ST
{
    int s[400005], s1[400005], s0[400005], l1[400005], r1[400005], l0[400005], r0[400005], tg[400005], len[400005];
    void pushup(int x)
    {
        s[x] = s[x << 1] + s[x << 1 | 1];
        s1[x] = max({s1[x << 1], s1[x << 1 | 1], r1[x << 1] + l1[x << 1 | 1]});
        s0[x] = max({s0[x << 1], s0[x << 1 | 1], r0[x << 1] + l0[x << 1 | 1]});
        l1[x] = l1[x << 1] == len[x << 1] ? l1[x << 1] + l1[x << 1 | 1] : l1[x << 1];
        l0[x] = l0[x << 1] == len[x << 1] ? l0[x << 1] + l0[x << 1 | 1] : l0[x << 1];
        r1[x] = r1[x << 1 | 1] == len[x << 1 | 1] ? r1[x << 1 | 1] + r1[x << 1] : r1[x << 1 | 1];
        r0[x] = r0[x << 1 | 1] == len[x << 1 | 1] ? r0[x << 1 | 1] + r0[x << 1] : r0[x << 1 | 1];
    }
    void maketag(int x, int u)
    {
        if (u == -1)
            return;
        if (tg[x] == -1)
            tg[x] = u;
        else if (u == 2)
        {
            if (tg[x] == 0)
                tg[x] = 1;
            else if (tg[x] == 1)
                tg[x] = 0;
            else if (tg[x] == 2)
                tg[x] = -1;
        }
        else
            tg[x] = u;
        if (u == 0)
            return s[x] = s1[x] = l1[x] = r1[x] = 0, s0[x] = l0[x] = r0[x] = len[x], void();
        if (u == 1)
            return s[x] = s1[x] = l1[x] = r1[x] = len[x], s0[x] = l0[x] = r0[x] = 0, void();
        return s[x] = len[x] - s[x], swap(s0[x], s1[x]), swap(l0[x], l1[x]), swap(r0[x], r1[x]);
    }
    void pushdown(int x) { maketag(x << 1, tg[x]), maketag(x << 1 | 1, tg[x]), tg[x] = -1; }
    void build(int x, int l, int r)
    {
        tg[x] = -1, len[x] = r - l + 1;
        if (l == r)
            return s[x] = s1[x] = l1[x] = r1[x] = a[l], s0[x] = l0[x] = r0[x] = !a[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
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
    Node ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return {s[x], s1[x], s0[x], l1[x], l0[x], r1[x], r0[x], len[x]};
        pushdown(x);
        Node res = {0, 0, 0, 0, 0, 0, 0, 0};
        if (ql <= mid)
            res = psup(res, ask(x << 1, l, mid, ql, qr));
        if (mid < qr)
            res = psup(res, ask(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
} t;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    t.build(1, 1, n);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op < 3)
            t.update(1, 1, n, l + 1, r + 1, op);
        else if (op == 3)
            cout << t.ask(1, 1, n, l + 1, r + 1).s << "\n";
        else if (op == 4)
            cout << t.ask(1, 1, n, l + 1, r + 1).s1 << "\n";
    }
    return 0;
}