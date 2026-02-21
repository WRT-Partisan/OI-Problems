/*
 * @FilePath: \c++\T681120.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:00:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b;
    cout << a * b - (a + b - 1) - 1;
    return 0;
}