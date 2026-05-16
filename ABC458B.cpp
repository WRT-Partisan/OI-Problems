/*
 * @FilePath: \c++\ABC458B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 19:57:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, s[55][55];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (i - 1 > 0)
                s[i][j]++;
            if (i + 1 <= n)
                s[i][j]++;
            if (j - 1 > 0)
                s[i][j]++;
            if (j + 1 <= m)
                s[i][j]++;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
            cout << s[i][j] << " ";
        cout << "\n";
    }
    return 0;
}