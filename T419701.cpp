/*
 * @FilePath: \c++\T419701.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-01 10:54:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e15;
struct Node
{
    int l, r, minn = INF, maxx = -INF, tag = -1, cnt = 0;
} tree[800005];
int n, m, op, l, r, p;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x)
{
    tree[x].cnt = tree[x << 1].cnt + tree[x << 1 | 1].cnt;
    tree[x].minn = min(tree[x << 1].minn, tree[x << 1 | 1].minn);
    tree[x].maxx = max(tree[x << 1].maxx, tree[x << 1 | 1].maxx);
}
inline void maketag(int x, int u)
{
    if (u != 0)
        return;
    tree[x].minn = INF;
    tree[x].maxx = -INF;
    tree[x].cnt = tree[x].tag = 0;
}
inline void pushdown(int x)
{
    if (tree[x].tag == -1)
        return;
    maketag(x << 1, tree[x].tag);
    maketag(x << 1 | 1, tree[x].tag);
    tree[x].tag = -1;
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    tree[x].tag = -1;
    if (l == r)
    {
        tree[x].cnt = 0;
        tree[x].minn = INF;
        tree[x].maxx = -INF;
        return;
    }
    int mid = (l + r) >> 1;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
void update(int x, int p, int v)
{
    if (tree[x].l == tree[x].r)
    {
        if (v == 0)
        {
            tree[x].minn = INF;
            tree[x].maxx = -INF;
            tree[x].cnt = 0;
        }
        else
        {
            tree[x].minn = tree[x].maxx = v;
            tree[x].cnt = 1;
        }
        tree[x].tag = -1;
        return;
    }
    pushdown(x);
    int mid = (tree[x].l + tree[x].r) >> 1;
    if (p <= mid)
        update(x << 1, p, v);
    else
        update(x << 1 | 1, p, v);
    pushup(x);
}
int ask(int x, int l, int r, int p)
{
    if (out(x, l, r))
        return 0;
    pushdown(x);
    if (in(x, l, r))
    {
        if (tree[x].cnt == 0)
            return 0;
        if (tree[x].maxx <= p)
        {
            int num = tree[x].cnt;
            maketag(x, 0);
            return num;
        }
        if (tree[x].minn > p)
            return 0;
    }
    pushdown(x);
    int num = 0;
    num += ask(x << 1, l, r, p);
    num += ask(x << 1 | 1, l, r, p);
    pushup(x);
    return num;
}
signed main()
{
    cin >> n >> m;
    build(1, 1, n);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            update(1, l, r);
        else if (op == 2)
            cin >> p, cout << ask(1, l, r - 1, p) << "\n";
    }
    return 0;
}