/*
 * @FilePath: \c++\P1908.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-26 21:04:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, a[500005], b[500005], c[500005], cnt, ans;
struct ST
{
    int s[2000005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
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
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[i] = a[i];
    sort(b + 1, b + n + 1);
    cnt = unique(b + 1, b + n + 1) - b - 1;
    for (int i = 1; i <= n; i++)
        c[i] = lower_bound(b + 1, b + cnt + 1, a[i]) - b;
    for (int i = 1; i <= n; i++)
        ans += tree.ask(1, 1, cnt, c[i] + 1, n), tree.update(1, 1, cnt, c[i], 1);
    cout << ans;
    return 0;
}