/*
 * @FilePath: \c++\CF914D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 18:34:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s;
} tree[2000005];
int n, q, a[500005], op, l, r, x;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = __gcd(tree[x << 1].s, tree[x << 1 | 1].s); }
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
void update(int x, int l, int num)
{
    if (out(x, l, l))
        return;
    if (tree[x].l == tree[x].r && tree[x].l == l)
        tree[x].s = num;
    else
    {
        update(x << 1, l, num);
        update(x << 1 | 1, l, num);
        pushup(x);
    }
}
int ask(int x, int l, int r, int num)
{
    if (out(x, l, r))
        return 0;
    if (tree[x].l == tree[x].r)
        return tree[x].s % num != 0;
    if (in(x, l, r))
    {
        if (tree[x].s % num == 0)
            return 0;
        if (tree[x << 1].s % num && tree[x << 1 | 1].s % num)
            return 2;
        if (tree[x << 1].s % num)
            return ask(x << 1, l, r, num);
        else
            return ask(x << 1 | 1, l, r, num);
    }
    return ask(x << 1, l, r, num) + ask(x << 1 | 1, l, r, num);
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    scanf("%lld", &q);
    while (q--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
        {
            scanf("%lld", &x);
            if (ask(1, l, r, x) > 1)
                printf("NO\n");
            else
                printf("YES\n");
        }
        else if (op == 2)
            update(1, l, r);
    }
    return 0;
}