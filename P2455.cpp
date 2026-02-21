/*
 * @FilePath: \c++\P2455.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-04 14:23:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 105;
constexpr double eps = 1e-7;
int n;
double a[N][N];
int gauss(int n, int m)
{
    int tp = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = tp; j <= m; j++)
        {
            if (fabs(a[j][i]) > eps)
            {
                swap(a[tp], a[j]);
                break;
            }
        }
        if (fabs(a[tp][i]) < eps)
            continue;
        for (int j = n + 1; j >= i; j--)
            a[tp][j] /= a[tp][i];
        for (int j = 1; j <= m; j++)
            for (int k = n + 1; k >= i; k--)
                if (j != tp)
                    a[j][k] -= a[j][i] * a[tp][k];
        tp++;
    }
    for (int i = tp; i <= m; i++)
        if (fabs(a[i][n + 1]) > eps)
            return 0;
    return tp <= n ? 2 : 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n + 1; j++)
            cin >> a[i][j];
    int f = gauss(n, n);
    if (f == 0)
        cout << -1, exit(0);
    if (f == 2)
        cout << 0, exit(0);
    for (int i = 1; i <= n; i++)
        cout << "x" << i << "=" << fixed << setprecision(2) << a[i][n + 1] << "\n";
    return 0;
}