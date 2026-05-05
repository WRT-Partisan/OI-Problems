/*
 * @FilePath: \c++\CF2227A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-30 22:32:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, x, y;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
        cin >> x >> y, cout << ((x % 2) + (y % 2) < 2 ? "yes\n" : "no\n");
    return 0;
}