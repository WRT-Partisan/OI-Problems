/*
 * @FilePath: \c++\ABC205E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-09 15:48:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, m, k, fac[2000005], finv[2000005];
int qp(int a, int b, int p)
{
    int res = 1;
    for (; b; a = a * a % p, b >>= 1)
        res = ((b & 1) ? (res * a % p) : res);
    return res;
}
void init(int m, int p)
{
    fac[0] = 1;
    for (int i = 1; i <= m; i++)
        fac[i] = fac[i - 1] * i % p;
    finv[m] = qp(fac[m], p - 2, p);
    for (int i = m; i; i--)
        finv[i - 1] = finv[i] * i % p;
}
int C(int n, int m) { return fac[n] % MOD * finv[m] % MOD * finv[n - m] % MOD; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    init(2000000, MOD), cin >> n >> m >> k;
    if (n > m + k)
        cout << 0, exit(0);
    cout << (C(n + m, m) - C(n + m, m + k + 1) + MOD) % MOD;
    return 0;
}