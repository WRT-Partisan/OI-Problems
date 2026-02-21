/*
 * @FilePath: \c++\P3389.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-04 13:38:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 105;
int n;
constexpr double eps = 1e-7;
double a[N][N];
// n 元 m 个方程的高斯消元
int gauss(int n, int m) // m<n 时无解
{
    int tp = 1; // 主元数量+1，不然交换会出问题
    for (int i = 1; i <= n; i++)
    {
        // 找主元系数不为 0 的方程
        for (int j = tp; j <= m; j++)
        {
            if (fabs(a[j][i]) > eps)
            {
                swap(a[tp], a[j]); // 交换行
                break;
            }
        }
        if (fabs(a[tp][i]) < eps)
            continue; // 全 0
        // 主元系数变为 1
        for (int j = n + 1; j >= i; j--)
            a[tp][j] /= a[tp][i];
        // 一步到位，将其他方程主元系数变为 0
        for (int j = 1; j <= m; j++)
            for (int k = n + 1; k >= i; k--)
                if (j != tp)
                    a[j][k] -= a[j][i] * a[tp][k];
        tp++;
    }
    // 出现 0x + 0y + ... + 0z != 0 的情况，无解
    for (int i = tp; i <= n; i++)
        if (fabs(a[i][n + 1]) > eps)
            return 0;
    // 1：主元全确定，有唯一解
    // 2：有无数解
    return tp <= n ? 2 : 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n + 1; j++)
            cin >> a[i][j];
    if (gauss(n, n) != 1)
        cout << "No Solution", exit(0);
    for (int i = 1; i <= n; i++)
        cout << fixed << setprecision(2) << a[i][n + 1] << "\n";
    return 0;
}