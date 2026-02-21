/*
 * @FilePath: \c++\T419702.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 15:56:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, lm, rm, s;
} tree[2000005];
int n, m, a[500005], x, y;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(Node &x, Node l, Node r)
{
    x.lm = l.lm;
    if (l.lm == l.r - l.l + 1)
        x.lm += r.lm;
    x.rm = r.rm;
    if (r.rm == r.r - r.l + 1)
        x.rm += l.rm;
    x.s = max({l.s, r.s, l.rm + r.lm});
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].lm = tree[x].rm = tree[x].s = a[l];
        return;
    }
    int mid = (l + r) >> 1;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
}
Node ask(int x, int l, int r)
{
    if (in(x, l, r))
        return tree[x];
    int mid = (tree[x].l + tree[x].r) >> 1;
    if (r <= mid)
        return ask(x << 1, l, r);
    if (l > mid)
        return ask(x << 1 | 1, l, r);
    Node res;
    pushup(res, ask(x << 1, l, r), ask(x << 1 | 1, l, r));
    return res;
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    scanf("%lld", &m);
    while (m--)
    {
        scanf("%lld%lld", &x, &y);
        printf("%lld\n", ask(1, x, y).s);
    }
    return 0;
}