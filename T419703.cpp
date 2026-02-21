/*
 * @FilePath: \c++\T419703.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 15:29:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = -1e9 + 7;
struct Node
{
    int l, r, s, num, lm, rm;
} tree[400005];
int n, m, a[100005], x, y;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
void pushup(Node &x, Node l, Node r)
{
    x.s = l.s + r.s;
    x.lm = max(l.lm, l.s + r.lm);
    x.rm = max(r.rm, r.s + l.rm);
    x.num = max({l.num, r.num, l.rm + r.lm});
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].lm = tree[x].rm = tree[x].num = tree[x].s = a[l];
        return;
    }
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
}
void update(int x, int l, int num)
{
    if (out(x, l, l))
        return;
    if (tree[x].l == tree[x].r && tree[x].l == l)
        tree[x].lm = tree[x].num = tree[x].rm = tree[x].s = a[l] = num;
    else
    {
        update(x << 1, l, num);
        update(x << 1 | 1, l, num);
        pushup(tree[x], tree[x << 1], tree[x << 1 | 1]);
    }
}
Node ask(int x, int l, int r)
{
    if (in(x, l, r))
        return tree[x];
    if (tree[x << 1].r >= l && tree[x << 1].r < r)
    {
        Node res;
        pushup(res, ask(x << 1, l, r), ask(x << 1 | 1, l, r));
        return res;
    }
    if (tree[x << 1].r >= r)
        return ask(x << 1, l, r);
    return ask(x << 1 | 1, l, r);
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    printf("%lld\n", max(0ll, ask(1, 1, n).num));
    while (m--)
    {
        scanf("%lld%lld", &x, &y);
        update(1, x, y);
        printf("%lld\n", max(0ll, ask(1, 1, n).num));
    }
    return 0;
}