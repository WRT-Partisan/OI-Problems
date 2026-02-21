/*
 * @FilePath: \c++\B3634.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-03 16:20:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x, int y) { return x % y ? gcd(y, x % y) : y; }
int a, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b, cout << gcd(a, b) << " " << a * b / gcd(a, b);
    return 0;
}