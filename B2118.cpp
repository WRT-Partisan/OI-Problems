/*
 * @FilePath: \c++\B2118.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-02 15:38:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string a, b;
signed main()
{
    cin >> a >> b;
    if (a.find(b) != a.npos)
        cout << b << " is substring of " << a;
    else if (b.find(a) != b.npos)
        cout << a << " is substring of " << b;
    else
        cout << "No substring";

    return 0;
}