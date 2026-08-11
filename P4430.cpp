/*
 * @FilePath: \c++\P4430.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 22:29:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 9999991;
int n, ans = 1;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        ans = ans * i % MOD;
    for (int i = 1; i <= n - 2; i++)
        ans = ans * n % MOD;
    cout << ans;
    return 0;
}