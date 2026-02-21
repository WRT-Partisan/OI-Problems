/*
 * @FilePath: \c++\B4016.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 17:23:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, u, v, d[100005], id;
vector<int> mp[100005];
void dfs(int x, int f)
{
    d[x] = d[f] + 1;
    if (d[x] > d[id])
        id = x;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0), memset(d, 0, sizeof(d)), dfs(id, 0);
    cout << d[id] - 1;
    return 0;
}