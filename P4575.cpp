/*
 * @FilePath: \c++\P4575.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-27 20:08:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, m, n, u, v, mp[305][305], f[1005];
void init(int n) { iota(f + 1, f + n + 1, 1); }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool g()
{
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            if (mp[i][j])
                merge(i + n, j);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            if (!mp[i][j] && find(i + n) == find(j))
                return 0;
    return 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                mp[i][j] = 0;
        cin >> n >> m, init(n * 2 + 2);
        for (int i = 1; i <= m; i++)
            cin >> u >> v, mp[u + 1][v + 1] = 1;
        cout << (g() ? "Yes\n" : "No\n");
    }
    return 0;
}