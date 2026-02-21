/*
 * @FilePath: \c++\P4057.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-29 22:13:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, c;
int lcm(int x, int y) { return x * y / __gcd(x, y); }
signed main()
{
    cin >> a >> b >> c;
    cout << lcm(a, lcm(b, c));
    return 0;
}