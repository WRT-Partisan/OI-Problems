/*
 * @FilePath: \c++\CF2236C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-12 22:24:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, a, b, x;
int f(int a, int b)
{
    if (a > b)
        swap(a, b);
    if (a == b)
        return 0;
    return min(b - a, f(a, b / x) + 1);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
        cin >> a >> b >> x, cout << f(a, b) << "\n";
    return 0;
}