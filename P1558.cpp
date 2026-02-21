/*
 * @FilePath: \c++\P1558.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-11 14:03:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, q, l, r, x;
char op;
struct Node
{
    int c[31];
    int &operator[](int i) { return c[i]; }
    void init()
    {
        for (int i = 0; i <= m; i++)
            c[i] = 0;
    }
};
struct ST
{
    Node s[400005];
    int tg[400005], len[400005];
    void pushup(Node &x, Node l, Node r)
    {
        for (int i = 1; i <= m; i++)
            x[i] = l[i] + r[i];
    }
    void maketag(int x, int u)
    {
        if (len[x] > 1)
            tg[x] = u;
        for (int i = 1; i <= m; i++)
            s[x][i] = 0;
        s[x][u] = len[x];
    }
    void pushdown(int x)
    {
        if (len[x] <= 1 || !tg[x])
            return;
        maketag(x << 1, tg[x]);
        maketag(x << 1 | 1, tg[x]);
        tg[x] = 0;
    }
    void build(int x, int l, int r)
    {
        len[x] = r - l + 1, tg[x] = 0;
        if (l == r)
            return s[x][1] = 1, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(s[x], s[x << 1], s[x << 1 | 1]);
    }
    Node ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x);
        Node res;
        res.init();
        if (ql <= mid)
            pushup(res, res, ask(x << 1, l, mid, ql, qr));
        if (mid < qr)
            pushup(res, res, ask(x << 1 | 1, mid + 1, r, ql, qr));
        return res;
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, u);
        pushdown(x);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(s[x], s[x << 1], s[x << 1 | 1]);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> q;
    tree.build(1, 1, n);
    while (q--)
    {
        cin >> op >> l >> r;
        if (l > r)
            swap(l, r);
        if (op == 'C')
            cin >> x, tree.update(1, 1, n, l, r, x);
        else
        {
            Node res = tree.ask(1, 1, n, l, r);
            int ans = 0;
            for (int i = 1; i <= m; i++)
                ans += res[i] > 0;
            cout << ans << "\n";
        }
    }
    return 0;
}