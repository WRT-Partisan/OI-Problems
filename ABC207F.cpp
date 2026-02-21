/*
 * @FilePath: \c++\ABC207F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-31 15:53:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, u, v, dp[2005][2005][2][2];
vector<int> mp[2005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    return 0;
}