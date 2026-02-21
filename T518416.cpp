/*
 * @FilePath: \c++\T518416.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-13 11:54:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, c0, c1, c2, c3, s0, s1, s2, s3, tag;
} tree[400005];
int n, m, a[100005], op, l, r, x;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].r < l || tree[x].l > r; }
inline void maketag(int x, int num)
{
    if (tree[x].l < tree[x].r)
        tree[x].tag += num;
    int c0 = tree[x].c0, c1 = tree[x].c1, c2 = tree[x].c2, c3 = tree[x].c3, s0 = tree[x].s0, s1 = tree[x].s1, s2 = tree[x].s2, s3 = tree[x].s3;
    if (num % 4 == 0)
    {
        tree[x].s0 += c0 * num;
        tree[x].s1 += c1 * num;
        tree[x].s2 += c2 * num;
        tree[x].s3 += c3 * num;
        tree[x].s = s0 + c0 * num + c1 + s2 + c2 * num + c2;
    }
    else if (num % 4 == 1)
    {
        tree[x].c0 = c3;
        tree[x].c1 = c0;
        tree[x].c2 = c1;
        tree[x].c3 = c2;
        tree[x].s0 = s3 + c3 * num;
        tree[x].s1 = s0 + c0 * num;
        tree[x].s2 = s1 + c1 * num;
        tree[x].s3 = s2 + c2 * num;
        tree[x].s = s3 + c3 * num + c0 + s1 + c1 * num + c1;
    }
    else if (num % 4 == 2)
    {
        tree[x].c0 = c2;
        tree[x].c1 = c3;
        tree[x].c2 = c0;
        tree[x].c3 = c1;
        tree[x].s0 = s2 + c2 * num;
        tree[x].s1 = s3 + c3 * num;
        tree[x].s2 = s0 + c0 * num;
        tree[x].s3 = s1 + c1 * num;
        tree[x].s = s2 + c2 * num + c3 + s0 + c0 * num + c0;
    }
    else if (num % 4 == 3)
    {
        tree[x].c0 = c1;
        tree[x].c1 = c2;
        tree[x].c2 = c3;
        tree[x].c3 = c0;
        tree[x].s0 = s1 + c1 * num;
        tree[x].s1 = s2 + c2 * num;
        tree[x].s2 = s3 + c3 * num;
        tree[x].s3 = s0 + c0 * num;
        tree[x].s = s1 + c1 * num + c2 + s3 + c3 * num + c3;
    }
}
inline void pushup(int x)
{
    if (tree[x].l == tree[x].r)
        return;
    tree[x].s = tree[x << 1].s + tree[x << 1 | 1].s;
    tree[x].s0 = tree[x << 1].s0 + tree[x << 1 | 1].s0;
    tree[x].s1 = tree[x << 1].s1 + tree[x << 1 | 1].s1;
    tree[x].s2 = tree[x << 1].s2 + tree[x << 1 | 1].s2;
    tree[x].s3 = tree[x << 1].s3 + tree[x << 1 | 1].s3;
    tree[x].c0 = tree[x << 1].c0 + tree[x << 1 | 1].c0;
    tree[x].c1 = tree[x << 1].c1 + tree[x << 1 | 1].c1;
    tree[x].c2 = tree[x << 1].c2 + tree[x << 1 | 1].c2;
    tree[x].c3 = tree[x << 1].c3 + tree[x << 1 | 1].c3;
}
void pushdown(int x)
{
    if (tree[x].tag == 0)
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
        if (a[l] % 4 == 0)
        {
            tree[x].s = a[l];
            tree[x].c0 = 1;
            tree[x].c1 = tree[x].c2 = tree[x].c3 = 0;
            tree[x].s0 = a[l];
            tree[x].s1 = tree[x].s2 = tree[x].s3 = 0;
        }
        else if (a[l] % 4 == 1)
        {
            tree[x].s = 1;
            tree[x].c1 = 1;
            tree[x].c0 = tree[x].c2 = tree[x].c3 = 0;
            tree[x].s1 = a[l];
            tree[x].s0 = tree[x].s2 = tree[x].s3 = 0;
        }
        else if (a[l] % 4 == 2)
        {
            tree[x].s = a[l] + 1;
            tree[x].c2 = 1;
            tree[x].c1 = tree[x].c0 = tree[x].c3 = 0;
            tree[x].s2 = a[l];
            tree[x].s1 = tree[x].s0 = tree[x].s3 = 0;
        }
        else if (a[l] % 4 == 3)
        {
            tree[x].s = 0;
            tree[x].c3 = 1;
            tree[x].c1 = tree[x].c2 = tree[x].c0 = 0;
            tree[x].s3 = a[l];
            tree[x].s1 = tree[x].s2 = tree[x].s0 = 0;
        }
        return;
    }
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
void update(int x, int l, int r, int add)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, add);
    else
    {
        pushdown(x);
        update(x << 1, l, r, add);
        update(x << 1 | 1, l, r, add);
        pushup(x);
    }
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
        {
            scanf("%lld", &x);
            update(1, l, r, x);
        }
        else if (op == 2)
        {
            printf("%lld\n", ask(1, l, r));
        }
    }

    return 0;
}