/*
 * @FilePath: \c++\P2252.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 14:30:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
const long double f = (sqrtl(5.0) + 1.0) / 2.0;
int a, b, c;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b;
    if (a > b)
        swap(a, b);
    c = f * (long double)(b - a);
    cout << (a != c);
    return 0;
}