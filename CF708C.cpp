/*
 * @FilePath: \c++\CF708C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-25 17:04:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, u, v, d[400005], zs[400005];
vector<int> mp[400005];
void dfs(int x, int f)
{
    zs[x] = 1;
    int mx1 = 0, mx2 = 0;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), zs[x] += zs[i], mx1 = max(mx1, zs[i]), mx2 = max(mx2, d[i]);
    if (mx1 <= n / 2)
        d[x] = mx1;
    else
        d[x] = mx2;
}
signed main()
{
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    return 0;
}