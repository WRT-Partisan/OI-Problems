/*
 * @FilePath: \c++\CF1091D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-10 09:20:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int p = 998244353;
int n, fac[1000005], finv[100005], ans;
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
    fac[0] = 1;
    for (int i = 1; i <= m; i++)
        fac[i] = fac[i - 1] * i % p;
    finv[m] = qp(fac[m], p - 2);
    for (int i = m; i >= 1; i--)
        finv[i - 1] = finv[i] * i % p;
}
signed main()
{
    cin >> n;
    init(n);
    ans = n * fac[n] % p;
    for (int i = 1; i < n; i++)
        ans = (ans - fac[n] * finv[i] % p + p) % p;
    cout << ans;
    return 0;
}