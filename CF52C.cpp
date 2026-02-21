/*
 * @FilePath: \c++\CF52C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-15 15:58:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, tag;
} tree[800005];
int n, m, op, l, r, x, a[200005];
char c;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = min(tree[x << 1].s, tree[x << 1 | 1].s); }
inline void maketag(int x, int u)
{
    if (tree[x].l != tree[x].r)
        tree[x].tag += u;
    tree[x].s += u;
}
inline void pushdown(int x)
{
    if (tree[x].l == tree[x].r || tree[x].tag == 0)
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
    int mid = (l + r) >> 1;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return 1e9 + 7;
    if (in(x, l, r))
        return tree[x].s;
    pushdown(x);
    return min(ask(x << 1, l, r), ask(x << 1 | 1, l, r));
}
void update(int x, int l, int r, int u)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x, u);
    else
    {
        pushdown(x);
        update(x << 1, l, r, u);
        update(x << 1 | 1, l, r, u);
        pushup(x);
    }
}
signed main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    build(1, 0, n - 1);
    cin >> m;
    while (m--)
    {
        cin >> l >> r;
        c = getchar();
        if (c == ' ')
        {
            cin >> x;
            if (l > r)
                update(1, l, n - 1, x), update(1, 0, r, x);
            else
                update(1, l, r, x);
        }
        else
        {
            if (l > r)
                printf("%lld\n", min(ask(1, l, n - 1), ask(1, 0, r)));
            else
                printf("%lld\n", ask(1, l, r));
        }
    }
    return 0;
}