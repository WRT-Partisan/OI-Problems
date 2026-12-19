/*
 * @FilePath: \c++\ABC487A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-05 19:47:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
double a, b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b, a *= 2.54;
    if (a > b)
        cout << "A";
    else
        cout << "B";
    return 0;
}