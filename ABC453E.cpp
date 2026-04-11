/*
 * @FilePath: \c++\ABC453E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 19:53:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, l, r, ans, cfa[200005], cfb[200005], cfd[200005], f[200005] = {1}, finv[200005];
int qp(int a, int b)
{
    int res = 1;
    for (; b; a = a * a % MOD, b >>= 1)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
void init()
{
    for (int i = 1; i <= n; i++)
        f[i] = f[i - 1] * i % MOD;
    finv[n] = qp(f[n], MOD - 2);
    for (int i = n - 1; i >= 0; i--)
        finv[i] = finv[i + 1] * (i + 1) % MOD;
}
int C(int n, int m) { return m < 0 || m > n ? 0ll : f[n] * finv[m] % MOD * finv[n - m] % MOD; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, init();
    for (int i = 1; i <= n; i++)
    {
        cin >> l >> r;
        int lt = max(l, n - r), rt = min(r, n - l);
        if (lt <= rt)
        {
            cfd[lt]++, cfd[rt + 1]--;
            if (l < lt)
                cfa[l]++, cfa[lt]--;
            else
                cfb[n - r]++, cfb[lt]--;
            if (r > rt)
                cfa[rt + 1]++, cfa[r + 1]--;
            else
                cfb[rt + 1]++, cfb[n - l + 1]--;
        }
        else
            cfa[l]++, cfa[r + 1]--, cfb[n - r]++, cfb[n - l + 1]--;
    }
    for (int i = 1; i <= n; i++)
        cfa[i] += cfa[i - 1], cfb[i] += cfb[i - 1], cfd[i] += cfd[i - 1];
    for (int i = 1; i <= n; i++)
    {
        if (cfa[i] + cfb[i] + cfd[i] != n)
            continue;
        if (i < cfa[i] || i > cfa[i] + cfd[i])
            continue;
        ans = (ans + C(cfd[i], i - cfa[i])) % MOD;
    }
    cout << ans;
    return 0;
}