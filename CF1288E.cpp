/*
 * @FilePath: \c++\CF1288E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-05 15:57:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int INF = 1e7;
int n, m, a, mn[300005], mx[300005], idx[600005];
struct ST
{
    int s[2400005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = l > m, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, tree.build(1, 1, n + m);
    for (int i = 1; i <= n; i++)
        mn[i] = mx[i] = i, idx[i] = m + i;
    for (int i = m; i >= 1; i--)
    {
        cin >> a;
        mx[a] = max(mx[a], tree.ask(1, 1, n + m, 1, idx[a]));
        mn[a] = 1;
        tree.update(1, 1, n + m, idx[a], -1);
        tree.update(1, 1, n + m, idx[a] = i, 1);
    }
    for (int i = 1; i <= n; i++)
        mx[i] = max(mx[i], tree.ask(1, 1, n + m, 1, idx[i]));
    for (int i = 1; i <= n; i++)
        cout << mn[i] << " " << mx[i] << "\n";
    return 0;
}