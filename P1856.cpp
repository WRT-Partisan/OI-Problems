/*
 * @FilePath: \c++\P1856.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-11 09:01:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Line
{
    int l, r, y, k;
    bool operator<(const Line &a) const { return this->y < a.y || (this->y == a.y && this->k > a.k); }
} line[50005];
int n, xa, ya, xb, yb, cnt, lt = 1e18, rt = -1e18, ans, lst;
struct ST
{
    int c[200005], s[200005], len[200005], lf[200005], rf[200005];
    void pushup(int x, int l, int r)
    {
        if (s[x])
            return c[x] = 1, len[x] = r - l + 1, lf[x] = rf[x] = 1, void();
        if (l == r)
            return c[x] = len[x] = lf[x] = rf[x] = 0, void();
        len[x] = len[x << 1] + len[x << 1 | 1], c[x] = c[x << 1] + c[x << 1 | 1];
        if (rf[x << 1] && lf[x << 1 | 1])
            c[x]--;
        lf[x] = lf[x << 1], rf[x] = rf[x << 1 | 1];
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return s[x] += u, pushup(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x, l, r);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> xa >> ya >> xb >> yb;
        lt = min({lt, xa, xb}), rt = max({rt, xa, xb});
        line[++cnt] = {xa, xb, ya, 1};
        line[++cnt] = {xa, xb, yb, -1};
    }
    if (lt <= 0)
    {
        for (int i = 1; i <= cnt; i++)
            line[i].l += 1 - lt, line[i].r += 1 - lt;
        rt -= lt;
    }
    sort(line + 1, line + cnt + 1);
    for (int i = 1; i <= cnt; i++)
    {
        tree.update(1, 1, rt, line[i].l, line[i].r - 1, line[i].k);
        while (line[i].y == line[i + 1].y && line[i].k == line[i + 1].k)
            i++, tree.update(1, 1, rt, line[i].l, line[i].r - 1, line[i].k);
        ans += abs(tree.len[1] - lst), lst = tree.len[1], ans += tree.c[1] * 2 * (line[i + 1].y - line[i].y);
    }
    cout << ans;
    return 0;
}