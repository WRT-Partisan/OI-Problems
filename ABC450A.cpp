/*
 * @FilePath: \c++\ABC450A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-21 19:55:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = n; i > 1; i--)
        cout << i << ",";
    cout << 1;
    return 0;
}