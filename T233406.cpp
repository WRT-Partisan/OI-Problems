/*
 * @FilePath: \c++\T233406.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-15 15:08:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, tag;
} tree[400005];
int n, m, op, l, r, a, d;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = tree[x << 1].s + tree[x << 1 | 1].s; }
inline void maketag(int x, int u)
{
    if (tree[x].l < tree[x].r)
        tree[x].tag += u;
    tree[x].s += (tree[x].r - tree[x].l + 1) * u;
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
    tree[x].tag = 0;
    if (l == r)
    {
        tree[x].s = 0;
        return;
    }
    int mid = (l + r) >> 1;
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
        pushup(x);
    }
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld", &op, &l);
        if (op == 1)
        {
            scanf("%lld%lld%lld", &r, &a, &d);
            update(1, l, l, a);
            update(1, r, r, -a);
            if (l + 1 < r)
                update(1, l + 1, r - 1, d), update(1, r, r, -d * (r - l - 1));
        }
        else if (op == 2)
            printf("%lld\n", ask(1, 1, l));
    }
    return 0;
}