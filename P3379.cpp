/*
 * @FilePath: \c++\P3379.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 12:48:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, s, u, v, d[500005], f[500005][40];
vector<int> mp[500005];
void init(int x, int fa)
{
    f[x][0] = fa, d[x] = d[fa] + 1;
    for (int i = 1; i <= 20; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i != fa)
            init(i, x);
}
int lca(int x, int y)
{
    if (d[x] < d[y])
        swap(x, y);
    for (int i = 20; i >= 0; i--)
        if (d[f[x][i]] >= d[y])
            x = f[x][i];
    if (x == y)
        return x;
    for (int i = 20; i >= 0; i--)
        if (f[x][i] != f[y][i])
            x = f[x][i], y = f[y][i];
    return f[x][0];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> s;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    init(s, 0);
    while (m--)
        cin >> u >> v, cout << lca(u, v) << "\n";
    return 0;
}