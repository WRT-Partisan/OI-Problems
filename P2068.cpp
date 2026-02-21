/*
 * @FilePath: \c++\P2068.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-26 14:00:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s;
} tree[400005];
int n, m, x, y;
char op;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = tree[x << 1].s + tree[x << 1 | 1].s; }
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
    return ask(x << 1, l, r) + ask(x << 1 | 1, l, r);
}
void update(int x, int l, int u)
{
    if (out(x, l, l))
        return;
    if (tree[x].l == tree[x].r)
        tree[x].s += u;
    else
    {
        update(x << 1, l, u);
        update(x << 1 | 1, l, u);
        pushup(x);
    }
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    build(1, 1, n);
    while (m--)
    {
        cin >> op >> x >> y;
        if (op == 'x')
            update(1, x, y);
        else if (op == 'y')
            cout << ask(1, x, y) << "\n";
    }
    return 0;
}