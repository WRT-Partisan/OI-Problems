/*
 * @FilePath: \c++\CF2148B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-15 20:44:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, m, x, y, u;
signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> n >> m >> x >> y;
        for (int i = 1; i <= n; i++)
            cin >> u;
        for (int i = 1; i <= m; i++)
            cin >> u;
        cout << n + m << "\n";
    }
    return 0;
}