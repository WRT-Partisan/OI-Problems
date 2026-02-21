/*
 * @FilePath: \c++\CF862B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 13:40:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u, v, c[100005], w, b;
vector<int> mp[100005];
void dfs(int x, int f)
{
    if (c[f])
        c[x] = 0, w++;
    else
        c[x] = 1, b++;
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
    dfs(1, 0);
    cout << w * b - n + 1;
    return 0;
}