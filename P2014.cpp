/*
 * @FilePath: \c++\P2014.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 18:51:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, a[305], d[305][305], s[305];
vector<int> mp[305];
void dfs(int x)
{
    d[x][1] = a[x], s[x] = 1;
    for (auto i : mp[x])
    {
        dfs(i);
        for (int j = s[x]; j > 0; j--)
            for (int k = s[i]; k >= 0; k--)
                d[x][j + k] = max(d[x][j + k], d[x][j] + d[i][k]);
        s[x] += s[i];
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> u >> a[i], mp[u].push_back(i);
    dfs(0), cout << d[0][m + 1];
    return 0;
}
