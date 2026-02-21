/*
 * @FilePath: \c++\T715161.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-26 19:11:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, x[100005], p[100005], sum;
double a1, a2;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    for (int i = 1; i <= n; i++)
        cin >> p[i], sum += p[i];
    for (int i = 1; i <= n; i++)
        a1 += x[i] * p[i];
    a1 /= sum, cout << fixed << setprecision(5) << a1 << "\n";
    for (int i = 1; i <= n; i++)
        a2 += (x[i] - a1) * (x[i] - a1) * p[i];
    a2 /= sum, cout << fixed << setprecision(5) << a2;
    return 0;
}