/*
 * @FilePath: \c++\P4018.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-13 22:11:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n;
signed main()
{
    cin >> t;
    while (t--)
        cin >> n, cout << (n % 6 ? "October wins!\n" : "Roy wins!\n");
    return 0;
}