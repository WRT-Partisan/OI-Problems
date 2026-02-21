/*
 * @FilePath: \c++\T419700.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 15:13:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s;
} tree[400005];
int n, m, a[100005], op, x, y;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = max(tree[x << 1].s, tree[x << 1 | 1].s); }
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].s = a[l];
        return;
    }
    int mid = (l + r) >> 1;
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
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return 0;
    if (in(x, l, r))
        return tree[x].s;
    return max(ask(x << 1, l, r), ask(x << 1 | 1, l, r));
}
int getans(int k)
{
    if (ask(1, 1, n) < k)
        return 0;
    int l = 1, r = n, mid, num;
    while (l < r)
    {
        mid = (l + r) / 2;
        num = ask(1, 1, mid);
        if (num >= k)
            r = mid;
        else
            l = mid + 1;
    }
    return l;
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld", &op, &x);
        if (op == 1)
            scanf("%lld", &y), update(1, x, y);
        else if (op == 2)
            printf("%lld\n", getans(x));
    }
    return 0;
}