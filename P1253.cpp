/*
 * @FilePath: \c++\P1253.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 14:10:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int NO = -0x7fffffffffffffff;
struct Node
{
    int s, l, r, re, add;
} tree[4000005];
int n, q, a[1000005], op, l, r, x;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].r < l || tree[x].l > r; }
inline void maketag(int x, int r, int a)
{
    if (tree[x].l < tree[x].r)
    {
        if (r == NO)
            tree[x].add += a;
        else
            tree[x].re = r + a, tree[x].add = 0;
    }
    if (r == NO)
        tree[x].s += a;
    else
        tree[x].s = r + a;
}
inline void pushup(int x)
{
    if (tree[x].l != tree[x].r)
        tree[x].s = max(tree[x << 1].s, tree[x << 1 | 1].s);
}
inline void pushdown(int x)
{
    maketag(x << 1, tree[x].re, tree[x].add);
    maketag(x << 1 | 1, tree[x].re, tree[x].add);
    tree[x].re = NO;
    tree[x].add = 0;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    tree[x].re = NO;
    if (l == r)
    {
        tree[x].s = a[l];
        return;
    }
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return NO;
    if (in(x, l, r))
        return tree[x].s;
    pushdown(x);
    return max(ask(x << 1, l, r), ask(x << 1 | 1, l, r));
}
void update1(int x, int l, int r, int re)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, re, 0);
    else
    {
        pushdown(x);
        update1(x << 1, l, r, re);
        update1(x << 1 | 1, l, r, re);
        pushup(x);
    }
}
void update2(int x, int l, int r, int a)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, NO, a);
    else
    {
        pushdown(x);
        update2(x << 1, l, r, a);
        update2(x << 1 | 1, l, r, a);
        pushup(x);
    }
}
signed main()
{
    scanf("%lld%lld", &n, &q);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    while (q--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
            scanf("%lld", &x), update1(1, l, r, x);
        else if (op == 2)
            scanf("%lld", &x), update2(1, l, r, x);
        else if (op == 3)
            printf("%lld\n", ask(1, l, r));
    }
    return 0;
}