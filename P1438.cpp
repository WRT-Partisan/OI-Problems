/*
 * @FilePath: \c++\P1438.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 11:07:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, tag;
} tree[800005];
int n, m, a[200005], cf[200005], op, l, r, k, d;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void maketag(int x, int num)
{
    if (tree[x].l < tree[x].r)
        tree[x].tag += num;
    tree[x].s += (tree[x].r - tree[x].l + 1) * num;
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
        tree[x].s = cf[l];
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
        scanf("%lld", &a[i]), cf[i] = a[i] - a[i - 1];
    build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld", &op, &l);
        if (op == 1)
        {
            scanf("%lld%lld%lld", &r, &k, &d);
            update(1, l, l, k);
            if (l < r)
                update(1, l + 1, r, d);
            if (r < n)
                update(1, r + 1, r + 1, -(k + d * (r - l)));
        }
        else if (op == 2)
            printf("%lld\n", ask(1, 1, l));
    }
    return 0;
}