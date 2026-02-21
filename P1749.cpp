/*
 * @FilePath: \c++\P1749.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-06 17:42:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, k;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
        cin >> n >> k, cout << (n >= k * (k + 1) / 2 ? "Yes\n" : "No\n");
    return 0;
}