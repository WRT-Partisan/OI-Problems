/*
 * @FilePath: \c++\P1531.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 15:53:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int s, l, r;
} tree[800005];
int n, m, a[200005], l, r;
char op;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x)
{
    if (tree[x].l != tree[x].r)
        tree[x].s = max(tree[x << 1].s, tree[x << 1 | 1].s);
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
    return max(ask(x << 1, l, r), ask(x << 1 | 1, l, r));
}
void update(int x, int l, int r, int u)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
    {
        if (tree[x].s < u)
            tree[x].s = u;
        return;
    }
    update(x << 1, l, r, u);
    update(x << 1 | 1, l, r, u);
    pushup(x);
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    build(1, 1, n);
    while (m--)
    {
        cin >> op;
        scanf("%lld%lld", &l, &r);
        if (op == 'Q')
            printf("%lld\n", ask(1, l, r));
        else if (op == 'U')
            update(1, l, l, r);
    }
    return 0;
}