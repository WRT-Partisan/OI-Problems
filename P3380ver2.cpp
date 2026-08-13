/*
 * @FilePath: \c++\P3380ver2.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-11 22:59:04
 * @brief: 树状数组套动态开点权值线段树
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int ext = 2, lm = 100000000 + ext;
int n, m, a[2000005], op, l, r, x;
struct ST
{
    int s[80000005], ls[80000005], rs[80000005], cnt = 0, roa[30005], rod[35], cnta = 0, cntd = 0;
    // ro 存储当前区间对应所有线段树的节点，共 nt 个节点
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
    int query(int x, int l, int r, int ql, int qr)
    {
        if (!x)
            return 0;
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += query(ls[x], l, mid, ql, qr);
        if (mid < qr)
            res += query(rs[x], mid + 1, r, ql, qr);
        return res;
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
    int root[8000005];
    void change(int x, int y, int u)
    {
        while (x <= n)
            tree.modify(root[x], 1, lm, y, u), x += x & -x;
    }
    int query(int l, int r, int ql, int qr)
    {
        int res = 0;
        for (int i = r; i; i -= i & -i)
            res += tree.query(root[i], 1, lm, ql, qr);
        for (int i = l - 1; i; i -= i & -i)
            res -= tree.query(root[i], 1, lm, ql, qr);
        return res;
    }
    int init_query_rank(int l, int r, int k)
    {
        tree.cnta = tree.cntd = 0;
        for (int i = r; i; i -= i & -i)
            tree.roa[++tree.cnta] = root[i];
        for (int i = l - 1; i; i -= i & -i)
            tree.rod[++tree.cntd] = root[i];
        return tree.query_rank(1, lm, k);
    }
} bit;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] += ext, bit.change(i, a[i], 1);
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            cin >> x, x += ext, cout << bit.query(l, r, 1, x - 1) + 1 << "\n";
        else if (op == 2)
            cin >> x, cout << bit.init_query_rank(l, r, x) - ext << "\n";
        else if (op == 3)
            r += ext, bit.change(l, a[l], -1), a[l] = r, bit.change(l, a[l], 1);
        else if (op == 4)
        {
            cin >> x, x += ext;
            int res = bit.query(l, r, 1, x - 1);
            if (res == 0)
                cout << "-2147483647\n";
            else
                cout << bit.init_query_rank(l, r, res) - ext << "\n";
        }
        else if (op == 5)
        {
            cin >> x, x += ext;
            int res = bit.query(l, r, 1, x) + 1;
            if (res > r - l + 1)
                cout << "2147483647\n";
            else
                cout << bit.init_query_rank(l, r, res) - ext << "\n";
        }
    }
    return 0;
}