/*
 * @FilePath: \c++\P1637.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-11 14:25:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int INF = 100000;
int n, a[30005], s[30005];
struct ST
{
    int s[400005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql > qr)
            return 0;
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
        if (p > r || p < l)
            return;
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} t1, t2;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = t1.ask(1, 1, INF, 1, a[i] - 1), t1.update(1, 1, INF, a[i], 1);
    for (int i = n; i > 0; i--)
        s[i] *= t2.ask(1, 1, INF, a[i] + 1, INF), t2.update(1, 1, INF, a[i], 1);
    cout << accumulate(s + 1, s + n + 1, 0ll);
    return 0;
}