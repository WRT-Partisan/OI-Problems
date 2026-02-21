/*
 * @FilePath: \c++\ABC435A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 19:55:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    cout << n * (n + 1) / 2;
    return 0;
}