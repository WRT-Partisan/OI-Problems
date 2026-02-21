/*
 * @FilePath: \c++\U161281.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-11 19:54:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, m, a[3000005], op, l, r, x;
struct Node
{
    int s[12000005], tag[12000005];
    inline bool in(int l, int r, int ql, int qr) { return ql <= l && r <= qr; }
    inline bool out(int l, int r, int ql, int qr) { return ql > r || qr < l; }
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    inline void maketag(int x, int l, int r, int u)
    {
        if (l != r)
            tag[x] += u;
        s[x] += (r - l + 1) * u;
    }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0 || l == r)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = 0;
        if (l == r)
        {
            s[x] = a[l];
            return;
        }
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (out(l, r, ql, qr))
            return 0;
        if (in(l, r, ql, qr))
            return s[x];
        pushdown(x, l, r);
        return ask(x << 1, l, mid, ql, qr) + ask(x << 1 | 1, mid + 1, r, ql, qr);
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (out(l, r, ql, qr))
            return;
        if (in(l, r, ql, qr))
            maketag(x, l, r, u);
        else
        {
            pushdown(x, l, r);
            update(x << 1, l, mid, ql, qr, u);
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
            pushup(x);
        }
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
            scanf("%lld", &x), t.update(1, 1, n, l, r, x);
        else if (op == 2)
            printf("%lld\n", t.ask(1, 1, n, l, r));
    }
    return 0;
}