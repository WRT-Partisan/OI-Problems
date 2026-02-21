/*
 * @FilePath: \c++\CF24D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-05 13:43:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr double eps = 1e-9;
int n, m, x, y;
double a[1005][1005];
void gauss(int n)
{
    for (int i = 1; i <= n; i++)
    {
        if (i < n)
            a[i][i + 1] /= a[i][i];
        a[i][n + 1] /= a[i][i], a[i][i] = 1;
        a[i + 1][i + 1] -= a[i][i + 1] * a[i + 1][i];
        a[i + 1][n + 1] -= a[i][n + 1] * a[i + 1][i];
        a[i + 1][i] -= a[i][i] * a[i + 1][i];
    }
    for (int i = n - 1; i > 0; i--)
        a[i][n + 1] -= a[i][i + 1] * a[i + 1][n + 1];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> x >> y;
    n -= x;
    if (m == 1)
        cout << fixed << setprecision(9) << n * 2, exit(0);
    while (n--)
    {
        for (int i = 1; i <= m; i++)
        {
            if (i == 1)
                a[i][i] = 2, a[i][i + 1] = -1, a[i][m + 1] += 3;
            else if (i == m)
                a[i][i] = 2, a[i][i - 1] = -1, a[i][m + 1] += 3;
            else
                a[i][i] = 3, a[i][i - 1] = a[i][i + 1] = -1, a[i][m + 1] += 4;
        }
        gauss(m);
    }
    cout << fixed << setprecision(9) << a[y][m + 1];
    return 0;
}