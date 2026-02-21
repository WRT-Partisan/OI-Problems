/*
 * @FilePath: \c++\P2023.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-19 16:23:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, add, mul;
} tree[400005];
int n, p, m, a[100005], op, l, r, x;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void maketag(int x, int add, int mul)
{
    if (tree[x].l < tree[x].r)
    {
        tree[x].add *= mul;
        tree[x].add %= p;
        tree[x].add += add;
        tree[x].add %= p;
        tree[x].mul *= mul;
        tree[x].mul %= p;
    }
    tree[x].s *= mul;
    tree[x].s %= p;
    tree[x].s += ((tree[x].r - tree[x].l + 1) * add) % p;
}
inline void pushup(int x)
{
    if (tree[x].l != tree[x].r)
        tree[x].s = (tree[x << 1].s + tree[x << 1 | 1].s) % p;
}
inline void pushdown(int x)
{
    if (tree[x].l == tree[x].r)
        return;
    maketag(x << 1, tree[x].add, tree[x].mul);
    maketag(x << 1 | 1, tree[x].add, tree[x].mul);
    tree[x].add = 0;
    tree[x].mul = 1;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    tree[x].mul = 1;
    if (l == r)
    {
        tree[x].s = a[l] % p;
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
        return 0;
    if (in(x, l, r))
        return tree[x].s;
    pushdown(x);
    return (ask(x << 1, l, r) + ask(x << 1 | 1, l, r)) % p;
}
void update(int x, int l, int r, int add, int mul)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, add, mul);
    else
    {
        pushdown(x);
        update(x << 1, l, r, add, mul);
        update(x << 1 | 1, l, r, add, mul);
        pushup(x);
    }
}
signed main()
{
    scanf("%lld%lld", &n, &p);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    scanf("%lld", &m);
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
            scanf("%lld", &x), update(1, l, r, 0, x);
        else if (op == 2)
            scanf("%lld", &x), update(1, l, r, x, 1);
        else if (op == 3)
            printf("%lld\n", ask(1, l, r) % p);
    }
    return 0;
}