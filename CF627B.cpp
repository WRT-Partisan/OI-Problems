/*
 * @FilePath: \c++\CF627B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 18:08:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, ma, mb, t;
} tree[800005];
int n, k, a, b, q, op, x, y;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x)
{
    tree[x].ma = tree[x << 1].ma + tree[x << 1 | 1].ma;
    tree[x].mb = tree[x << 1].mb + tree[x << 1 | 1].mb;
    tree[x].t = tree[x << 1].t + tree[x << 1 | 1].t;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].t = tree[x].ma = tree[x].mb = 0;
        return;
    }
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
void update(int x, int l, int num)
{
    if (out(x, l, l))
        return;
    if (tree[x].l == tree[x].r && tree[x].l == l)
    {
        tree[x].t += num;
        tree[x].ma = min(a, tree[x].t);
        tree[x].mb = min(b, tree[x].t);
    }
    else
    {
        update(x << 1, l, num);
        update(x << 1 | 1, l, num);
        pushup(x);
    }
}
int aska(int x, int l, int r)
{
    if (out(x, l, r))
        return 0;
    if (in(x, l, r))
        return tree[x].ma;
    return aska(x << 1, l, r) + aska(x << 1 | 1, l, r);
}
int askb(int x, int l, int r)
{
    if (out(x, l, r))
        return 0;
    if (in(x, l, r))
        return tree[x].mb;
    return askb(x << 1, l, r) + askb(x << 1 | 1, l, r);
}
signed main()
{
    scanf("%lld%lld%lld%lld%lld", &n, &k, &a, &b, &q);
    build(1, 1, n);
    while (q--)
    {
        scanf("%lld%lld", &op, &x);
        if (op == 1)
            scanf("%lld", &y), update(1, x, y);
        else if (op == 2)
            printf("%lld\n", askb(1, 1, x - 1) + aska(1, x + k, n));
    }
    return 0;
}