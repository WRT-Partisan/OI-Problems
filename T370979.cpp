/*
 * @FilePath: \c++\T370979.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 09:18:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
};
int n, m, u, v, w;
vector<Node> mp[10005];
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    return 0;
}