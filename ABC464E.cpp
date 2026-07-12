/*
 * @FilePath: \c++\ABC464E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 19:49:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, q, x[2000005], y[2000005], f[2000005];
char c[2000005];
vector<string> ans;
int find(int x, int y)
{
    int num = (x - 1) * (m + 1), tp = y;
    while (f[num + tp] != tp)
        tp = f[num + tp];
    int rt = tp;
    tp = y;
    while (f[num + tp] != tp)
    {
        int xx = f[num + tp];
        f[num + tp] = rt, tp = xx;
    }
    return rt;
}
struct ST
{
    int s[4000005];
    void pushup(int x) { s[x] = min(s[x << 1], s[x << 1 | 1]); }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = find(l, 1), void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    void update(int x, int l, int r, int qr, int c, char a)
    {
        if (qr < l || s[x] > c)
            return;
        if (l == r)
        {
            int h = find(l, 1);
            while (h <= c)
                ans[l - 1][h - 1] = a, f[(l - 1) * (m + 1) + h] = find(l, h + 1), h = find(l, h);
            return s[x] = find(l, 1), void();
        }
        update(x << 1, l, mid, qr, c, a);
        update(x << 1 | 1, mid + 1, r, qr, c, a);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> q;
    for (int i = 1; i <= q; i++)
        cin >> x[i] >> y[i] >> c[i];
    ans.resize(n);
    for (auto &i : ans)
        i = string(m, 'A');
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m + 1; j++)
            f[(i - 1) * (m + 1) + j] = j;
    tree.build(1, 1, n);
    for (int i = q; i > 0; i--)
        tree.update(1, 1, n, x[i], y[i], c[i]);
    for (auto i : ans)
        cout << i << "\n";
    return 0;
}