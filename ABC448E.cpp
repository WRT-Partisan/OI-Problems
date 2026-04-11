/*
 * @FilePath: \c++\ABC448E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 19:53:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 10007;
int k, m, c[100005], k[100005], f[35] = {10};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> k >> m;
    for (int i = 1; i <= 30; i++)
        f[i] = f[i - 1] * f[i - 1] % MOD;
    return 0;
}