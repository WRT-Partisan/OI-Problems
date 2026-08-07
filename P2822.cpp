/*
 * @FilePath: \c++\P2822.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-04 20:12:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, k, n, m, a[2005][2005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t >> k;
    for (int i = 0; i <= 2000; i++)
        for (int j = 0; j <= i; j++)
            a[i][j] = (j == 0 || j == i) ? (1ll % k) : ((a[i - 1][j - 1] + a[i - 1][j]) % k);
    for (int i = 0; i <= 2000; i++)
        for (int j = 0; j <= i; j++)
            a[i][j] = a[i][j] == 0;
    for (int i = 1; i <= 2000; i++)
        a[i][0] += a[i - 1][0], a[0][i] += a[0][i - 1];
    for (int i = 1; i <= 2000; i++)
        for (int j = 1; j <= 2000; j++)
            a[i][j] += a[i - 1][j] + a[i][j - 1] - a[i - 1][j - 1];
    while (t--)
        cin >> n >> m, cout << a[n][min(n, m)] << "\n";
    return 0;
}