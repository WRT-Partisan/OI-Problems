/*
 * @FilePath: \c++\P9752.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-16 18:38:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 10;
int n, a, b, c, d, e, ans;
unordered_map<int, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a >> b >> c >> d >> e;
        for (int j = 1; j <= 9; j++)
        {
            mp[(a + j) % MOD * 10000 + b * 1000 + c * 100 + d * 10 + e]++;
            mp[a * 10000 + (b + j) % MOD * 1000 + c * 100 + d * 10 + e]++;
            mp[a * 10000 + b * 1000 + (c + j) % MOD * 100 + d * 10 + e]++;
            mp[a * 10000 + b * 1000 + c * 100 + (d + j) % MOD * 10 + e]++;
            mp[a * 10000 + b * 1000 + c * 100 + d * 10 + (e + j) % MOD]++;
        }
        for (int j = 1; j <= 9; j++)
        {
            mp[(a + j) % MOD * 10000 + (b + j) % MOD * 1000 + c * 100 + d * 10 + e]++;
            mp[a * 10000 + (b + j) % MOD * 1000 + (c + j) % MOD * 100 + d * 10 + e]++;
            mp[a * 10000 + b * 1000 + (c + j) % MOD * 100 + (d + j) % MOD * 10 + e]++;
            mp[a * 10000 + b * 1000 + c * 100 + (d + j) % MOD * 10 + (e + j) % MOD]++;
        }
    }
    for (auto i : mp)
        ans += i.second == n;
    cout << ans;
    return 0;
}