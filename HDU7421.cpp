/*
 * @FilePath: \c++\HDU7421.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-14 13:46:46
 */
#include <bits/stdc++.h>
using namespace std;
#define mid ((l + r) >> 1)
constexpr int N = 2e5 + 5;
constexpr int MOD = 998244353;
struct Qry
{
    int l, r, id;
};
int n, k, a[N], q, l, r, dpl[N][105], dpr[N][105], ans[N];
struct ST
{
    vector<Qry> s[N << 2];
    void add(int x, int l, int r, int ql, int qr, int id)
    {
        if (ql <= mid && mid <= qr)
            s[x].push_back({ql, qr, id});
        else if (qr <= mid)
            add(x << 1, l, mid, ql, qr, id);
        else
            add(x << 1 | 1, mid + 1, r, ql, qr, id);
    }
    void get_ans(vector<Qry> &qry, int l, int r)
    {
        if (qry.empty())
            return;
        for (int i = l - 1; i <= r + 1; i++)
            for (int j = 0; j < k; j++)
                dpr[i][j] = dpl[i][j] = 0;
        dpr[mid][0] = 1;
        for (int i = mid + 1; i <= r; i++)
        {
            for (int j = 0; j < k; j++)
                dpr[i][j] = dpr[i - 1][j];
            for (int j = 0; j < k; j++)
                (dpr[i][(j + a[i]) % k] += dpr[i - 1][j]) %= MOD;
        }
        dpl[mid + 1][0] = 1;
        for (int i = mid; i >= l; i--)
        {
            for (int j = 0; j < k; j++)
                dpl[i][j] = dpl[i + 1][j];
            for (int j = 0; j < k; j++)
                (dpl[i][(j + a[i]) % k] += dpl[i + 1][j]) %= MOD;
        }
        for (auto i : qry)
            for (int j = 0; j < k; j++)
                (ans[i.id] += (long long)dpl[i.l][j] * dpr[i.r][(k - j) % k] % MOD) %= MOD;
    }
    void solve(int x, int l, int r)
    {
        get_ans(s[x], l, r);
        if (l == r)
            return;
        solve(x << 1, l, mid);
        solve(x << 1 | 1, mid + 1, r);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> q;
    for (int i = 1; i <= q; i++)
        cin >> l >> r, tree.add(1, 1, n, l, r, i);
    tree.solve(1, 1, n);
    for (int i = 1; i <= q; i++)
        cout << ans[i] << " ";
    return 0;
}