/*
 * @FilePath: \c++\T419695封装.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 14:18:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, m, a[100005], op, l, r;
struct Tree
{
    int tree[400005];
    void pushup(int x) { tree[x] = tree[x << 1] + tree[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
        {
            tree[x] = a[l];
            return;
        }
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    void modify(int x, int l, int r, int u, int num)
    {
        if (l == r)
        {
            tree[x] = num;
            return;
        }
        if (u <= mid)
            modify(x << 1, l, mid, u, num);
        else if (mid < u)
            modify(x << 1 | 1, mid + 1, r, u, num);
        pushup(x);
    }
    int query(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return tree[x];
        if (qr <= mid)
            return query(x << 1, l, mid, ql, qr);
        if (ql > mid)
            return query(x << 1 | 1, mid + 1, r, ql, qr);
        return query(x << 1, l, mid, ql, qr) + query(x << 1 | 1, mid + 1, r, ql, qr);
    }
} t;
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    t.build(1, 1, n);
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
            t.modify(1, 1, n, l, r);
        else if (op == 2)
            printf("%lld\n", t.query(1, 1, n, l, r - 1));
    }
    return 0;
}