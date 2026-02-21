/*
 * @FilePath: \c++\ABC433E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 19:59:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        vector<int> x(n + 5), y(m + 5);
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i <= m; i++)
            cin >> y[i];
        vector<vector<int>> mx(n + 5, vector<int>(m + 5));
        vector<vector<int>> mp(n + 5, vector<int>(m + 5));
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                mx[i][j] = min(x[i], y[i]);
    }
    return 0;
}