/*
 * @FilePath: \c++\B3645.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 17:49:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int p = 1145141;
int n, q, a[1000005], fac[1000005] = {1}, finv[1000005] = {1}, ans, l, r;
int qp(int a, int b)
{
    int res = 1;
    for (; b; a = (a * a) % p, b >>= 1)
        if (b & 1)
            res = (res * a) % p;
    return res;
}
void init()
{
    for (int i = 1; i <= n; i++)
        fac[i] = fac[i - 1] * a[i] % p;
    finv[n] = qp(fac[n], p - 2);
    for (int i = n; i >= 1; i--)
        finv[i - 1] = finv[i] * a[i] % p;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init();
    while (q--)
    {
        cin >> l >> r;
        ans ^= fac[r] * finv[l - 1] % p;
    }
    cout << ans;
    return 0;
}