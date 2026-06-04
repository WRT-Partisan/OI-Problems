/*
 * @FilePath: \c++\ABC460E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 19:57:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int t, n, m, ans, f[20] = {1};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 1; i <= 19; i++)
        f[i] = f[i - 1] * 10;
    cin >> t;
    while (t--)
    {
        cin >> n >> m, ans = 0;
    }
    return 0;
}