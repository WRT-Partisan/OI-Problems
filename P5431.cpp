/*
 * @FilePath: \c++\P5431.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 17:09:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
    int x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
            f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
        x = x * 10 + ch - '0', ch = getchar();
    return x * f;
}
int n, p, k, kf = 1, ans, a[5000005], fac[5000005], finv[5000005];
int qp(int a, int b)
{
    int res = 1;
    for (; b; a = a * a % p, b >>= 1)
        if (b & 1)
            res = res * a % p;
    return res;
}
void init()
{
    fac[0] = 1;
    for (int i = 1; i <= n; i++)
        fac[i] = fac[i - 1] * a[i] % p;
    finv[n] = qp(fac[n], p - 2);
    for (int i = n; i >= 1; i--)
        finv[i - 1] = finv[i] * a[i] % p;
    for (int i = 1; i <= n; i++)
        kf = kf * k % p, ans = (ans + finv[i] * fac[i - 1] % p * kf % p) % p;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    n = read(), p = read(), k = read();
    for (int i = 1; i <= n; i++)
        a[i] = read();
    init();
    cout << (ans + p) % p;
    return 0;
}