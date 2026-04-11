/*
 * @FilePath: \c++\ABC450B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-21 19:56:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, c[105][105], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++)
            cin >> c[i][j];
    for (int l = 1; l <= n; l++)
        for (int r = l + 1; r <= n; r++)
            for (int i = l + 1; i < r; i++)
                if (c[l][r] > c[l][i] + c[i][r])
                    cout << "Yes", exit(0);
    cout << "No";
    return 0;
}