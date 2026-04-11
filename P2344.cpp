/*
 * @FilePath: \c++\P2344.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-09 16:05:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
constexpr int MOD = 1e9 + 9;
int n, a[100005], b[100005], ans;
struct ST
{
    int s[400005];
    void pushup(int x) { s[x] = (s[x << 1] + s[x << 1 | 1]) % MOD; }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res = (res + ask(x << 1, l, mid, ql, qr)) % MOD;
        if (mid < qr)
            res = (res + ask(x << 1 | 1, mid + 1, r, ql, qr)) % MOD;
        return res;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] = (s[x] + u) % MOD, void();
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
        cin >> a[i], a[i] += a[i - 1], b[i] = a[i];
    sort(b, b + n + 1);
    for (int i = 0; i <= n; i++)
        a[i] = lower_bound(b, b + n + 1, a[i]) - b + 1;
    tree.update(1, 1, n + 1, a[0], 1);
    for (int i = 1; i <= n; i++)
        ans = tree.ask(1, 1, n + 1, 1, a[i]), tree.update(1, 1, n + 1, a[i], ans);
    cout << ans;
    return 0;
}