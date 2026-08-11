/*
 * @FilePath: \c++\P4981.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 22:25:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 9;
int t, n;
int qp(int a, int b)
{
    int res = 1;
    for (; b; b >>= 1, a = a * a % MOD)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
        cin >> n, cout << qp(n, n - 1) << "\n";
    return 0;
}