/*
 * @FilePath: \c++\P3811.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-21 15:51:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, p, inv[3000005];
signed main()
{
    cin >> n >> p;
    inv[1] = 1;
    cout << "1\n";
    for (int i = 2; i <= n; i++)
        inv[i] = (p - p / i) * inv[p % i] % p, cout << inv[i] << "\n";
    return 0;
}