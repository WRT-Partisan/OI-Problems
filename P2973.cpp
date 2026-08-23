/*
 * @FilePath: \c++\P2973.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 21:52:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr double eps = 1e-15;
int n, m, u, v, d[1005], mp[1005][1005];
double p, q, a[1005][1005];
int gauss(int n, int m)
{
    int x = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = x; j <= m; j++)
        {
            if (fabs(a[j][i]) > eps)
            {
                swap(a[x], a[j]);
                break;
            }
        }
        if (fabs(a[x][i]) < eps)
            continue;
        for (int j = n + 1; j >= i; j--)
            a[x][j] /= a[x][i];
        for (int j = 1; j <= m; j++)
            if (j != x)
                for (int k = n + 1; k >= i; k--)
                    a[j][k] -= a[j][i] * a[x][k];
        x++;
    }
    for (int i = x; i <= n; i++)
        if (fabs(a[i][n + 1]) > eps)
            return 0;
    return x <= n ? 2 : 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> p >> q;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u][v] = mp[v][u] = 1, d[u]++, d[v]++;
    a[1][n + 1] = p / q;
    for (int i = 1; i <= n; i++)
    {
        a[i][i] = 1;
        for (int j = 1; j <= n; j++)
            if (mp[i][j])
                a[i][j] = -(1 - p / q) / d[j];
    }
    gauss(n, n);
    for (int i = 1; i <= n; i++)
        cout << fixed << setprecision(9) << a[i][n + 1] << "\n";
    return 0;
}