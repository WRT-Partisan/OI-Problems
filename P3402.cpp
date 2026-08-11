/*
 * @FilePath: \c++\P3402.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-10 11:12:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int N = 2e5 + 5;
int n, m, op, a, b, root[N];
struct Pdsu
{
    int f[N << 6], d[N << 6], ls[N << 6], rs[N << 6], cnt = 0;
    int build(int l, int r)
    {
        int x = ++cnt;
        if (l == r)
            return ls[x] = rs[x] = d[x] = 0, f[x] = l, x;
        ls[x] = build(l, mid);
        rs[x] = build(mid + 1, r);
        return x;
    }
    pair<int, int> query(int x, int l, int r, int p)
    {
        if (l == r)
            return {f[x], d[x]};
        if (p <= mid)
            return query(ls[x], l, mid, p);
        return query(rs[x], mid + 1, r, p);
    }
    int modify(int x, int l, int r, int p, int ft, int dp)
    {
        f[++cnt] = f[x], d[cnt] = d[x], ls[cnt] = ls[x], rs[cnt] = rs[x], x = cnt;
        if (l == r)
            return f[x] = ft, d[x] = max(d[x], dp), x;
        if (p <= mid)
            ls[x] = modify(ls[x], l, mid, p, ft, dp);
        else
            rs[x] = modify(rs[x], mid + 1, r, p, ft, dp);
        return x;
    }
    int find(int x, int v)
    {
        int ft = query(root[v], 1, n, x).first;
        return x == ft ? x : find(ft, v);
    }
    void merge(int x, int y, int v)
    {
        x = find(x, v), y = find(y, v);
        if (x == y)
            return;
        auto fx = query(root[v], 1, n, x), fy = query(root[v], 1, n, y);
        if (fx.second < fy.second)
            swap(fx, fy), swap(x, y);
        root[v] = modify(root[v], 1, n, y, x, -1);
        root[v] = modify(root[v], 1, n, x, x, max(fx.second, fy.second + 1));
    }
} dsu;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, root[0] = dsu.build(1, n);
    for (int i = 1; i <= m; i++)
    {
        cin >> op >> a;
        if (op == 1)
            cin >> b, root[i] = root[i - 1], dsu.merge(a, b, i);
        else if (op == 2)
            root[i] = root[a];
        else
            cin >> b, root[i] = root[i - 1], cout << (dsu.find(a, i - 1) == dsu.find(b, i - 1)) << "\n";
    }
    return 0;
}