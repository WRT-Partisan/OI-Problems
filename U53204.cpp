/*
 * @FilePath: \c++\U53204.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-31 14:37:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, a[100005], dfn[100005];
vector<int> mp[100005];
void dfs(int x)
{
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> u >> a[i], mp[u].push_back(i);
    for (int i = 1; i <= n + 1; i++)
    {
        int x = dfn[i];
        for (int j = 0; j <= m; j++)
        {
        }
    }
    return 0;
}