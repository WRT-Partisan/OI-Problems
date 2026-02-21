/*
 * @FilePath: \c++\ABC438F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-27 20:38:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u, v, ans;
vector<int> mp[200005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    return 0;
}