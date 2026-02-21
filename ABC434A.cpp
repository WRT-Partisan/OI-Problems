/*
 * @FilePath: \c++\ABC434A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-29 20:00:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int w, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> w >> b;
    cout << (w * 1000 + b) / b;
    return 0;
}