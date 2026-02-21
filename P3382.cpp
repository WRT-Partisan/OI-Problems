/*
 * @FilePath: \c++\P3382.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-01 10:21:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr double eps = 1e-8;
int n;
double l, r, a[15];
double cal(double x)
{
    double res = 0;
    for (int i = n; i >= 0; i--)
        res = res * x + a[i];
    return res;
}
double tb(double l, double r)
{
    while (r - l > eps * 3)
    {
        double lt = (l + r) / 2, rt = lt + eps;
        if (cal(rt) > cal(lt))
            l = lt;
        else
            r = rt;
    }
    return (l + r) / 2;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> l >> r;
    for (int i = n; i >= 0; i--)
        cin >> a[i];
    cout << tb(l, r);
    return 0;
}