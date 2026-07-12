/*
 * @FilePath: \c++\P3834.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 15:02:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, q, a[200005], l, r, k, b[200005], root[6400005];
struct PST
{
    int s[6400005], ls[6400005], rs[6400005], cnt = 0;
    int build(int l, int r)
    {
        int x = ++cnt;
        if (l == r)
            ls[x] = rs[x] = 0, s[x] = a[l];
        else
            ls[x] = build(l, mid), rs[x] = build(mid + 1, r), s[x] = 0;
        return x;
    }
    int ask(int x, int v, int l, int r, int p)
    {
        int num = s[ls[v]] - s[ls[x]];
        if (l == r)
            return l;
        else if (p <= num)
            return ask(ls[x], ls[v], l, mid, p);
        return ask(rs[x], rs[v], mid + 1, r, p - num);
    }
    int update(int x, int l, int r, int p, int u)
    {
        s[++cnt] = s[x] + u, ls[cnt] = ls[x], rs[cnt] = rs[x], x = cnt;
        if (l == r)
            return x;
        if (p <= mid)
            ls[x] = update(ls[x], l, mid, p, u);
        else
            rs[x] = update(rs[x], mid + 1, r, p, u);
        return x;
    }
} tree;
int ds(int *a, int n)
{
    memcpy(b, a, sizeof(b)), sort(b + 1, b + n + 1);
    int cnt = unique(b + 1, b + n + 1) - b - 1;
    for (int i = 1; i <= n; i++)
        a[i] = lower_bound(b + 1, b + cnt + 1, a[i]) - b;
    return cnt;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    m = ds(a, n), root[0] = tree.build(1, m);
    for (int i = 1; i <= n; i++)
        root[i] = tree.update(root[i - 1], 1, m, a[i], 1);
    while (q--)
        cin >> l >> r >> k, cout << b[tree.ask(root[l - 1], root[r], 1, m, k)] << "\n";
    return 0;
}