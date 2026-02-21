/*
 * @FilePath: \c++\P3369权值线段树.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 15:55:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
constexpr int INF = 1e7;
int n, op, x;
struct Node
{
    int s[1000005], lson[1000005], rson[1000005], cnt = 1;
    inline int ls(int x) { return lson[x] ? lson[x] : lson[x] = ++cnt; }
    inline int rs(int x) { return rson[x] ? rson[x] : rson[x] = ++cnt; }
    inline void pushup(int x) { s[x] = s[ls(x)] + s[rs(x)]; }
    int ask_num(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x];
        if (ls(x) > 0 && p <= mid)
            return ask_num(ls(x), l, mid, p);
        if (rs(x) > 0 && p > mid)
            return ask_num(rs(x), mid + 1, r, p);
    }
    int ask_rank(int x, int l, int r, int p)
    {
        if (l == r)
            return 1;
        if (ls(x) > 0 && p <= mid)
            return ask_rank(ls(x), l, mid, p);
        if (rs(x) > 0 && p > mid)
            return s[ls(x)] + ask_rank(rs(x), mid + 1, r, p);
    }
    int ask_val(int x, int l, int r, int p)
    {
        if (l == r)
            return l;
        if (ls(x) > 0 && p <= s[ls(x)])
            return ask_val(ls(x), l, mid, p);
        if (rs(x) > 0)
            return ask_val(rs(x), mid + 1, r, p - s[ls(x)]);
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
        {
            s[x] += u;
            return;
        }
        if (ls(x) > 0 && p <= mid)
            update(ls(x), l, mid, p, u);
        if (rs(x) > 0 && p > mid)
            update(rs(x), mid + 1, r, p, u);
        pushup(x);
    }
    int ask_pre(int x)
    {
        int r = ask_rank(1, -INF, INF, x);
        return ask_val(1, -INF, INF, r - 1);
    }
    int ask_nxt(int x)
    {
        int r = ask_rank(1, -INF, INF, x);
        return ask_val(1, -INF, INF, r + ask_num(1, -INF, INF, x));
    }
} tree;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        scanf("%lld%lld", &op, &x);
        if (op == 1)
            tree.update(1, -INF, INF, x, 1);
        else if (op == 2)
            tree.update(1, -INF, INF, x, -1);
        else if (op == 3)
        {
            tree.update(1, -INF, INF, x, 1);
            printf("%lld\n", tree.ask_rank(1, -INF, INF, x));
            tree.update(1, -INF, INF, x, -1);
        }
        else if (op == 4)
            printf("%lld\n", tree.ask_val(1, -INF, INF, x));
        else if (op == 5)
        {
            tree.update(1, -INF, INF, x, 1);
            printf("%lld\n", tree.ask_pre(x));
            tree.update(1, -INF, INF, x, -1);
        }
        else if (op == 6)
        {
            tree.update(1, -INF, INF, x, 1);
            printf("%lld\n", tree.ask_nxt(x));
            tree.update(1, -INF, INF, x, -1);
        }
    }
    return 0;
}