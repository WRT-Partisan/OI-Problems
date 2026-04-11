/*
 * @FilePath: \c++\ABC449A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 19:25:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr double PI = 3.141592653589793;
double d;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> d;
    cout << fixed << setprecision(9) << PI * (d / 2) * (d / 2);
    return 0;
}
