/*
 * @FilePath: \c++\T419696.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 13:46:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9 + 7;
struct Node
{
    int l, r, s;
} tree[400005];
int n, m, a[100005], op, l, r;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = min(tree[x << 1].s, tree[x << 1 | 1].s); }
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
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return INF;
    if (in(x, l, r))
        return tree[x].s;
    return min(ask(x << 1, l, r), ask(x << 1 | 1, l, r));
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
            update(1, l, r);
        else if (op == 2)
            printf("%lld\n", ask(1, l, r - 1));
    }
    return 0;
}