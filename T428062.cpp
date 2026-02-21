/*
 * @FilePath: \c++\T428062.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-22 15:22:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, lm, rm, s, m, tag, lt, rt;
} tree[400005];
int n, m, op, l, r;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(Node &x, Node l, Node r)
{
    x.lm = l.lm;
    if (l.lm == l.r - l.l + 1)
        x.lm += r.lm;
    x.rm = r.rm;
    if (r.rm == r.r - r.l + 1)
        x.rm += l.rm;
    x.s = max({l.s, r.s, l.rm + r.lm});
    x.m = l.m + r.m;
    if (l.rt == 1 && r.lt == 1)
        x.m--;
    x.lt = l.lt;
    x.rt = r.rt;
}
inline void maketag(int x, int u)
{
    if (u == -1)
        return;
    if (tree[x].l < tree[x].r)
        tree[x].tag = u;
    if (u == 1)
    {
        tree[x].lm = tree[x].rm = tree[x].s = tree[x].r - tree[x].l + 1;
        tree[x].m = tree[x].lt = tree[x].rt = 1;
    }
    else if (u == 0)
    {
        tree[x].lm = tree[x].rm = tree[x].s = tree[x].m = tree[x].lt = tree[x].rt = 0;
    }
}
inline void pushdown(int x)
{
    if (tree[x].tag == -1 || tree[x].l == tree[x].r)
        return;
    maketag(x << 1, tree[x].tag);
    maketag(x << 1 | 1, tree[x].tag);
    tree[x].tag = -1;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    tree[x].tag = -1;
    if (l == r)
    {
        tree[x].lm = tree[x].rm = tree[x].m = tree[x].s = tree[x].lt = tree[x].rt = 0;
        return;
    }
    int mid = (l + r) >> 1;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
}
void update(int x, int l, int r, int u)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, u);
    else
    {
        pushdown(x);
        update(x << 1, l, r, u);
        update(x << 1 | 1, l, r, u);
        pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
    }
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
            update(1, l, r - 1, 0);
        else if (op == 2)
            update(1, l, r - 1, 1);
        printf("%lld %lld\n", tree[1].m, tree[1].s);
    }
    return 0;
}