/*
 * @FilePath: \c++\CF512D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-02 15:10:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, m, u, v;
vector<int> mp[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    return 0;
}