/*
 * @FilePath: \c++\ABC431A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 19:56:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int h, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> h >> b;
    cout << (h > b ? h - b : 0);
    return 0;
}