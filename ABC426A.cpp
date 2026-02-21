/*
 * @FilePath: \c++\ABC426A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 19:55:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string x, y;
int a, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> y;
    if (x == "Ocelot")
        a = 1;
    else if (x == "Serval")
        a = 2;
    else if (x == "Lynx")
        a = 3;
    if (y == "Ocelot")
        b = 1;
    else if (y == "Serval")
        b = 2;
    else if (y == "Lynx")
        b = 3;
    cout << (a >= b ? "Yes" : "No");
    return 0;
}