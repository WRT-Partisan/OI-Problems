/*
 * @FilePath: \c++\P3919.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 13:50:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 1000005
int n, q, v, op, p, c, a[N];
#define mid ((l + r) >> 1)
int root[N];
struct PST
{
    int s[N << 5], ls[N << 5], rs[N << 5], cnt = 0;
    int build(int l, int r)
    {
        int x = ++cnt;
        if (l == r)
            ls[x] = rs[x] = 0, s[x] = a[l];
        else
            ls[x] = build(l, mid), rs[x] = build(mid + 1, r), s[x] = 0;
        return x;
    }
    int ask(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x];
        else if (p <= mid)
            return ask(ls[x], l, mid, p);
        return ask(rs[x], mid + 1, r, p);
    }
    int update(int x, int l, int r, int p, int u)
    {
        s[++cnt] = s[x], ls[cnt] = ls[x], rs[cnt] = rs[x];
        x = cnt;
        if (l == r)
            s[x] = u;
        else if (p <= mid)
            ls[x] = update(ls[x], l, mid, p, u);
        else
            rs[x] = update(rs[x], mid + 1, r, p, u);
        return x;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    root[0] = tree.build(1, n);
    for (int i = 1; i <= q; i++)
    {
        cin >> v >> op >> p;
        if (op == 1)
            cin >> c, root[i] = tree.update(root[v], 1, n, p, c);
        else
            root[i] = root[v], cout << tree.ask(root[i], 1, n, p) << "\n";
    }
    return 0;
}