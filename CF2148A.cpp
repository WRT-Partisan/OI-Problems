/*
 * @FilePath: \c++\CF2148A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-15 20:33:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, x;
signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> x >> n;
        if (n % 2)
            cout << x << "\n";
        else
            cout << "0\n";
    }
    return 0;
}