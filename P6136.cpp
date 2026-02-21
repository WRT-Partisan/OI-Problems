/*
 * @FilePath: \c++\P6136.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-07 21:10:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define N 3800005
#define mid ((l + r) >> 1)
inline int read()
{
    int x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
            f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
        x = x * 10 + ch - 48, ch = getchar();
    return x * f;
}
constexpr int INF = (1 << 30) + 1;
int n, m, op, x, lst, ans;
struct Node
{
    int s[N], lson[N], rson[N], cnt = 1;
    inline int ls(int x) { return lson[x] ? lson[x] : lson[x] = ++cnt; }
    inline int rs(int x) { return rson[x] ? rson[x] : rson[x] = ++cnt; }
    inline void pushup(int x) { s[x] = s[ls(x)] + s[rs(x)]; }
    // 找 p 的个数
    int ask_num(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x];
        if (ls(x) > 0 && p <= mid)
            return ask_num(ls(x), l, mid, p);
        return ask_num(rs(x), mid + 1, r, p);
    }
    // 找 p 是第几小
    int ask_rank(int x, int l, int r, int p)
    {
        if (l == r)
            return 1;
        if (ls(x) > 0 && p <= mid)
            return ask_rank(ls(x), l, mid, p);
        return s[ls(x)] + ask_rank(rs(x), mid + 1, r, p);
    }
    // 找第 p 小的数
    int ask_val(int x, int l, int r, int p)
    {
        if (l == r)
            return l;
        if (ls(x) > 0 && p <= s[ls(x)])
            return ask_val(ls(x), l, mid, p);
        return ask_val(rs(x), mid + 1, r, p - s[ls(x)]);
    }
    // 将 p 值的个数增加 u
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (ls(x) > 0 && p <= mid)
            update(ls(x), l, mid, p, u);
        if (rs(x) > 0 && p > mid)
            update(rs(x), mid + 1, r, p, u);
        pushup(x);
    }
    // 找 x 的前驱
    int ask_pre(int x) { return ask_val(1, -INF, INF, ask_rank(1, -INF, INF, x) - 1); }
    // 找 x 的后继
    int ask_nxt(int x) { return ask_val(1, -INF, INF, ask_rank(1, -INF, INF, x) + ask_num(1, -INF, INF, x)); }
} tree;
signed main()
{
    n = read(), m = read();
    for (int i = 1; i <= n; i++)
        x = read(), tree.update(1, -INF, INF, x, 1);
    while (m--)
    {
        op = read(), x = read();
        x ^= lst;
        if (op == 1)
            tree.update(1, -INF, INF, x, 1);
        else if (op == 2)
            tree.update(1, -INF, INF, x, -1);
        else if (op == 3)
        {
            tree.update(1, -INF, INF, x, 1);
            lst = tree.ask_rank(1, -INF, INF, x), ans ^= lst;
            tree.update(1, -INF, INF, x, -1);
        }
        else if (op == 4)
            lst = tree.ask_val(1, -INF, INF, x), ans ^= lst;
        else if (op == 5)
        {
            tree.update(1, -INF, INF, x, 1);
            lst = tree.ask_pre(x), ans ^= lst;
            tree.update(1, -INF, INF, x, -1);
        }
        else if (op == 6)
        {
            tree.update(1, -INF, INF, x, 1);
            lst = tree.ask_nxt(x), ans ^= lst;
            tree.update(1, -INF, INF, x, -1);
        }
    }
    printf("%lld", ans);
    return 0;
}