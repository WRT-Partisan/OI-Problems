/*
 * @FilePath: \c++\P2846.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 13:54:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s, tag;
} tree[400005];
int n, m, op, l, r;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = tree[x << 1].s + tree[x << 1 | 1].s; }
inline void maketag(int x)
{
    if (tree[x].l != tree[x].r)
        tree[x].tag = 1 - tree[x].tag;
    tree[x].s = tree[x].r - tree[x].l + 1 - tree[x].s;
}
inline void pushdown(int x)
{
    if (tree[x].l == tree[x].r || tree[x].tag == 0)
        return;
    maketag(x << 1);
    maketag(x << 1 | 1);
    tree[x].tag = 0;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
        return;
    int mid = (l + r) >> 1;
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
void update(int x, int l, int r)
{
    if (out(x, l, r))
        return;
    if (in(x, l, r))
        maketag(x);
    else
    {
        pushdown(x);
        update(x << 1, l, r);
        update(x << 1 | 1, l, r);
        pushup(x);
    }
}
signed main()
{
    cin >> n >> m;
    build(1, 1, n);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 0)
            update(1, l, r);
        else
            cout << ask(1, l, r) << "\n";
    }
    return 0;
}