/*
 * @FilePath: \c++\P1100.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-04 20:56:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
unsigned a;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a;
    cout << ((a << 16) + (a >> 16));
    return 0;
}