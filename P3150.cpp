/*
 * @FilePath: \c++\P3150.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-13 22:14:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m;
signed main()
{
    cin >> n;
    while (n--)
        cin >> m, cout << (m % 2 ? "zs wins\n" : "pb wins\n");
    return 0;
}