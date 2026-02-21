/*
 * @FilePath: \c++\ABC438A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-27 19:51:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int d, f;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> d >> f;
    cout << 7 - (d - f) % 7;
    return 0;
}