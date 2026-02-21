/*
 * @FilePath: \c++\B3717.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 17:42:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int p = 998244353;
int t, N, n, m, fac[5000005], finv[5000005], ans;
int qp(int a, int b)
{
    int res = 1;
    for (; b; a = (a * a) % p, b >>= 1)
        if (b & 1)
            res = (res * a) % p;
    return res;
}
void init(int m)
{
    fac[0] = finv[0] = 1;
    for (int i = 1; i <= m; i++)
        fac[i] = fac[i - 1] * i % p;
    finv[m] = qp(fac[m], p - 2);
    for (int i = m; i >= 1; i--)
        finv[i - 1] = finv[i] * i % p;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> t >> N;
    init(N);
    while (t--)
    {
        cin >> n >> m;
        ans ^= fac[n] * finv[m] % p * finv[n - m] % p;
    }
    cout << ans;
    return 0;
}