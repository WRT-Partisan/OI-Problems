/*
 * @FilePath: \c++\P2617.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-13 22:26:53
 */
#include <bits/stdc++.h>
using namespace std;
#define mid ((l + r) >> 1)
constexpr int ext = 1, lm = 1e9 + ext;
int n, m, a[1000005], l, r, x;
char op;
struct ST
{
    int s[30000005], ls[30000005], rs[30000005], cnt = 0, roa[40], rod[40], cnta = 0, cntd = 0;
    inline void pushup(int x) { s[x] = s[ls[x]] + s[rs[x]]; }
    void modify(int &x, int l, int r, int p, int u)
    {
        if (!x)
            x = ++cnt;
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            modify(ls[x], l, mid, p, u);
        else
            modify(rs[x], mid + 1, r, p, u);
        return pushup(x);
    }
    int query_rank(int l, int r, int k)
    {
        if (l == r)
            return l;
        int res = 0;
        for (int i = 1; i <= cnta; i++)
            res += s[ls[roa[i]]];
        for (int i = 1; i <= cntd; i++)
            res -= s[ls[rod[i]]];
        if (k <= res)
        {
            for (int i = 1; i <= cnta; i++)
                roa[i] = ls[roa[i]];
            for (int i = 1; i <= cntd; i++)
                rod[i] = ls[rod[i]];
            return query_rank(l, mid, k);
        }
        for (int i = 1; i <= cnta; i++)
            roa[i] = rs[roa[i]];
        for (int i = 1; i <= cntd; i++)
            rod[i] = rs[rod[i]];
        return query_rank(mid + 1, r, k - res);
    }
} tree;
struct BIT
{
    int rt[1000005];
    void change(int x, int y, int u)
    {
        while (x <= n)
            tree.modify(rt[x], 1, lm, y, u), x += x & -x;
    }
    int init_query_rank(int l, int r, int k)
    {
        tree.cnta = tree.cntd = 0;
        for (int i = r; i; i -= i & -i)
            tree.roa[++tree.cnta] = rt[i];
        for (int i = l - 1; i; i -= i & -i)
            tree.rod[++tree.cntd] = rt[i];
        return tree.query_rank(1, lm, k);
    }
} bit;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], bit.change(i, a[i] + ext, 1);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 'Q')
            cin >> x, cout << bit.init_query_rank(l, r, x) - ext << "\n";
        else
            bit.change(l, a[l] + ext, -1), a[l] = r, bit.change(l, a[l] + ext, 1);
    }
    return 0;
}