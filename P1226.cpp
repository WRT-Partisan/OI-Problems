/*
 * @FilePath: \c++\P1226.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-30 16:26:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, p;
int qp(int a, int b, int p)
{
    int res = 1;
    for (; b; a = a * a % p, b >>= 1)
        if (b & 1)
            res = res * a % p;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b >> p;
    cout << a << "^" << b << " mod " << p << "=" << qp(a, b, p);
    return 0;
}