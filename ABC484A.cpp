/*
 * @FilePath: \c++\ABC484A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-14 19:39:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int b, r;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> b >> r;
    cout << (30 - b) * (30 - r);
    return 0;
}