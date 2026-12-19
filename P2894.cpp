/*
 * @FilePath: \c++\P2894.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-04 19:31:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Node
{
    int lt, rt, s;
    inline Node operator+(const Node &a) const
    {
        Node res = {0, 0, 0};
        if (this->lt == this->s)
            res.lt = this->s + a.lt;
        if (a.rt == a.s)
            res.rt = this->rt + a.s;
        res.s = max({this->s, a.s, this->rt + a.lt});
        return res;
    }
};
int n, m, op, l, r;
struct ST
{
    Node s[400005];
    int tag[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    inline void maketag(int x, int l, int r, int u)
    {
        if (u == 1)
            return s[x] = {0, 0, 0}, tag[x] = 0, void();
        return s[x] = {r - l + 1, r - l + 1, r - l + 1}, tag[x] = 1, void();
    }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == -1)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        return tag[x] = 0, void();
    }
    void build(int x, int l, int r)
    {
        tag[x] = -1;
        if (l == r)
            return s[x] = {1, 1, 1}, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        return pushup(x);
    }
    Node query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        Node res = {0, 0, 0};
        if (ql <= mid)
            res = res + query(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res = res + query(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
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
    cin >> n >> m, tree.build(1, 1, n);
    while (m--)
    {
        cin >> op >> l;
    }
    return 0;
}