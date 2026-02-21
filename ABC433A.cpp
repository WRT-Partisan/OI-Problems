/*
 * @FilePath: \c++\ABC433A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 19:58:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int x, y, z;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> y >> z;
    if (x - z * y >= 0 && (x - z * y) % (z - 1) == 0)
        cout << "Yes";
    else
        cout << "No";
    return 0;
}