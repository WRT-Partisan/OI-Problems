/*
 * @FilePath: \c++\P3372.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-08 18:01:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, tag;
} tree[400005];
int n, m, x, y, k, a[100005], op;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].r < l || tree[x].l > r; }
inline void maketag(int x, int num)
{
    if (tree[x].l < tree[x].r)
        tree[x].tag += num;
    tree[x].s += (tree[x].r - tree[x].l + 1) * num;
}
void pushup(int x)
{
    if (tree[x].l != tree[x].r)
        tree[x].s = tree[x << 1].s + tree[x << 1 | 1].s;
}
void pushdown(int x)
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
        return 0;
    if (in(x, l, r))
        return tree[x].s;
    pushdown(x);
    return ask(x << 1, l, r) + ask(x << 1 | 1, l, r);
}
void update(int x, int l, int r, int num)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, num);
    else
    {
        pushdown(x);
        update(x << 1, l, r, num);
        update(x << 1 | 1, l, r, num);
        pushup(x);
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
        scanf("%lld%lld%lld", &op, &x, &y);
        if (op == 1)
            scanf("%lld", &k), update(1, x, y, k);
        else if (op == 2)
            printf("%lld\n", ask(1, x, y));
    }
    return 0;
}