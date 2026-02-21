/*
 * @FilePath: \c++\U210886.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-22 13:33:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9 + 7;
struct Node
{
    int l, r, s, tag, add;
} tree[400005];
int n, m, op, l, r, x;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = tree[x << 1].s + tree[x << 1 | 1].s; }
inline void maketag(int x, int u, int add)
{
    if (tree[x].l < tree[x].r)
    {
        if (u == INF)
            tree[x].add += add;
        else
            tree[x].tag = u, tree[x].add = add;
    }
    if (u == INF)
        tree[x].s += (tree[x].r - tree[x].l + 1) * add;
    else
        tree[x].s = (tree[x].r - tree[x].l + 1) * (u + add);
}
inline void pushdown(int x)
{
    if (tree[x].l == tree[x].r)
        return;
    maketag(x << 1, tree[x].tag, tree[x].add);
    maketag(x << 1 | 1, tree[x].tag, tree[x].add);
    tree[x].tag = INF;
    tree[x].add = 0;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    tree[x].tag = INF;
    tree[x].add = 0;
    if (l == r)
    {
        tree[x].s = 0;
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
    return ask(x << 1, l, r) + ask(x << 1 | 1, l, r);
}
void update(int x, int l, int r, int u, int add)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, u, add);
    else
    {
        pushdown(x);
        update(x << 1, l, r, u, add);
        update(x << 1 | 1, l, r, u, add);
        pushup(x);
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
            scanf("%lld", &x), update(1, l, r - 1, x, 0);
        else if (op == 2)
            scanf("%lld", &x), update(1, l, r - 1, INF, x);
        else if (op == 3)
            printf("%lld\n", ask(1, l, r - 1));
    }
    return 0;
}