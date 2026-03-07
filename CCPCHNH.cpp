/*
 * @FilePath: \c++\CCPCHNH.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 16:11:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, s, l, r;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
        cin >> s >> l >> r, cout << r - l + 1 << "\n";
    return 0;
}