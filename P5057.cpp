/*
 * @FilePath: \c++\P5057.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-19 16:49:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, tag;
} tree[2000005];
int n, m, t, op, l, r;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void maketag(int x, int num)
{
    if (tree[x].l != tree[x].r)
        tree[x].tag += num;
    tree[x].s += num * (tree[x].r - tree[x].l + 1);
}
inline void pushup(int x)
{
    if (tree[x].l != tree[x].r)
        tree[x].s = tree[x << 1].s + tree[x << 1 | 1].s;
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
        tree[x].s = 0;
        return;
    }
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
int ask(int x, int l)
{
    if (tree[x].l == tree[x].r)
        return tree[x].s & 1;
    pushdown(x);
    int mid = (tree[x].l + tree[x].r) / 2;
    if (l <= mid)
        return ask(x << 1, l);
    else
        return ask(x << 1 | 1, l);
}
void update(int x, int l, int r)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, 1);
    else
    {
        pushdown(x);
        update(x << 1, l, r);
        update(x << 1 | 1, l, r);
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
            scanf("%lld", &r), update(1, l, r);
        else if (op == 2)
            printf("%lld\n", ask(1, l));
    }
    return 0;
}