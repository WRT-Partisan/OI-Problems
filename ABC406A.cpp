/*
 * @FilePath: \c++\ABC406A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 20:00:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, c, d;
signed main()
{
    cin >> a >> b >> c >> d;
    cout << ((a * 60 + b > c * 60 + d) ? "Yes" : "No");
    return 0;
}