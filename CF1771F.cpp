/*
 * @FilePath: \c++\CF1771F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 21:29:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, a[200005], q, l, r, root[200005], ans, b[200005], rd[200005], nt;
mt19937_64 rnd(time(0));
struct PST
{
    int s[6400005], ls[6400005], rs[6400005], cnt = 0;
    int build(int l, int r)
    {
        int x = ++cnt;
        if (l == r)
            return s[x] = ls[x] = rs[x] = 0, x;
        ls[x] = build(l, mid);
        rs[x] = build(mid + 1, r);
        return x;
    }
    int query(int x, int y, int l, int r)
    {
        if (s[x] == s[y])
            return 0;
        if (l == r)
            return l;
        if ((s[ls[y]] ^ s[ls[x]]) > 0)
            return query(ls[x], ls[y], l, mid);
        return query(rs[x], rs[y], mid + 1, r);
    }
    int modify(int x, int l, int r, int p, int u)
    {
        s[++cnt] = s[x] ^ u, ls[cnt] = ls[x], rs[cnt] = rs[x], x = cnt;
        if (l == r)
            return x;
        if (p <= mid)
            ls[x] = modify(ls[x], l, mid, p, u);
        else
            rs[x] = modify(rs[x], mid + 1, r, p, u);
        return x;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[i] = a[i];
    sort(b + 1, b + n + 1);
    nt = unique(b + 1, b + n + 1) - b - 1;
    for (int i = 1; i <= nt; i++)
        rd[i] = rnd() % (1ll << 60);
    for (int i = 1; i <= n; i++)
        a[i] = lower_bound(b + 1, b + nt + 1, a[i]) - b;
    root[0] = tree.build(1, nt);
    for (int i = 1; i <= n; i++)
        root[i] = tree.modify(root[i - 1], 1, nt, a[i], rd[a[i]]);
    cin >> q;
    while (q--)
        cin >> l >> r, cout << (ans = b[tree.query(root[(l ^ ans) - 1], root[r ^ ans], 1, nt)]) << "\n";
    return 0;
}