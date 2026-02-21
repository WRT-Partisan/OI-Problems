/*
 * @FilePath: \c++\T715153.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-26 18:52:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int x, y;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> y;
    cout << min(x / 3, y / 2);
    return 0;
}