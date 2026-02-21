/*
 * @FilePath: \c++\P1883.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-13 13:59:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr double eps = 1e-9;
int t, n, a[10005], b[10005], c[10005];
double cal(double x)
{
    double res = -1e18;
    for (int i = 1; i <= n; i++)
        res = max(res, a[i] * x * x + b[i] * x + c[i]);
    return res;
}
double tb(double l, double r)
{
    while (r - l > eps * 3)
    {
        double lt = (l + r) / 2, rt = lt + eps;
        if (cal(lt) < cal(rt))
            r = rt;
        else
            l = lt;
    }
    return cal((l + r) / 2);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i] >> b[i] >> c[i];
        cout << fixed << setprecision(4) << tb(0, 1000) << "\n";
    }
    return 0;
}