/*
 * @FilePath: \c++\T233414.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-15 15:35:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s1, s2, tag;
} tree[400005];
int n, m, a[100005], op, l, r, x;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(Node &x, Node l, Node r)
{
    x.s1 = l.s1 + r.s1;
    x.s2 = l.s2 + r.s2 + r.s1 * (l.r - l.l + 1);
}
inline void maketag(int x, int u)
{
    if (tree[x].l < tree[x].r)
        tree[x].tag += u;
    tree[x].s1 += (tree[x].r - tree[x].l + 1) * u;
    tree[x].s2 += u * (tree[x].r - tree[x].l + 1) * (tree[x].r - tree[x].l + 2) / 2;
}
inline void pushdown(int x)
{
    if (tree[x].l == tree[x].r)
        return;
    maketag(x << 1, tree[x].tag);
    maketag(x << 1 | 1, tree[x].tag);
    tree[x].tag = 0;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].s1 = tree[x].s2 = a[l];
        return;
    }
    int mid = (l + r) >> 1;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
}
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return 0;
    if (in(x, l, r))
        return tree[x].s2 + tree[x].s1 * (tree[x].l - l);
    pushdown(x);
    return ask(x << 1, l, r) + ask(x << 1 | 1, l, r);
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
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
            scanf("%lld", &x), update(1, l, r - 1, x);
        else if (op == 2)
            printf("%lld\n", ask(1, l, r - 1));
    }
    return 0;
}