/*
 * @FilePath: \c++\CF57C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 17:55:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int p = 1000000007;
int n, fac[200005], finv[200005];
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
    cin >> n;
    init(n * 2);
    cout << (fac[n * 2 - 1] * finv[n] % p * finv[n - 1] % p * 2 % p - n + p) % p;
    return 0;
}