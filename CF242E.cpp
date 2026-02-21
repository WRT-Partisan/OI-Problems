/*
 * @FilePath: \c++\CF242E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-01 15:43:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, m, a[100005], op, l, r, x;
struct Node
{
    int s[400005][20], tag[400005];
    inline void pushup(int x)
    {
        for (int i = 0; i < 20; i++)
            s[x][i] = s[x << 1][i] + s[x << 1 | 1][i];
    }
    inline void maketag(int x, int l, int r, int u)
    {
        tag[x] ^= u;
        for (int i = 0; i < 20; i++)
            if ((u >> i) & 1)
                s[x][i] = r - l + 1 - s[x][i];
    }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        if (l == r)
        {
            for (int i = 0; i < 20; i++)
                s[x][i] = (a[l] >> i) & 1;
            return;
        }
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
        {
            maketag(x, l, r, u);
            return;
        }
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
        {
            int res = 0;
            for (int i = 0; i < 20; i++)
                res += s[x][i] << i;
            return res;
        }
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
} tree;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    tree.build(1, 1, n);
    cin >> m;
    while (m--)
    {
        cin >> op >> l >> r;
        if (op == 1)
            cout << tree.ask(1, 1, n, l, r) << "\n";
        else if (op == 2)
            cin >> x, tree.update(1, 1, n, l, r, x);
    }
    return 0;
}