/*
 * @FilePath: \c++\CF771C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-25 17:12:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, u, v;
vector<int> mp[200005];
signed main()
{
    cin >> n >> k;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    return 0;
}