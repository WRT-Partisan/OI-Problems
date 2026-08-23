/*
 * @FilePath: \c++\P6006.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 13:36:42
 */
#include <bits/stdc++.h>
using namespace std;
int n, q, a[5005], l, r, cal[5005][5005];
long long dp[5005][5005];
unordered_map<int, int> mp;
void init()
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
            cal[i][j] = mp.count(-a[i] - a[j]) ? mp[-a[i] - a[j]] : 0, mp[a[j]]++;
        mp.clear();
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init();
    for (int len = 3; len <= n; len++)
        for (int i = 1, j = i + len - 1; i <= n - len + 1; i++, j = i + len - 1)
            dp[i][j] = dp[i + 1][j] + dp[i][j - 1] - dp[i + 1][j - 1] + cal[i][j];
    while (q--)
        cin >> l >> r, cout << dp[l][r] << "\n";
    return 0;
}