/*
 * @FilePath: \c++\T681121.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:02:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, c, d, n[5];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b >> c >> d;
    if (a == b || a == c || b == c)
        cout << "Report", exit(0);
    if (a == d)
        cout << "A", exit(0);
    if (b == d)
        cout << "B", exit(0);
    if (c == d)
        cout << "C", exit(0);
    if ((a >= b && b >= c) || (c >= b && b >= a))
        cout << "B";
    else if ((b >= a && a >= c) || (c >= a && a >= b))
        cout << "A";
    else if ((a >= c && c >= b) || (b >= c && c >= a))
        cout << "C";
    return 0;
}