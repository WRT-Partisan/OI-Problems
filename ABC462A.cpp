/*
 * @FilePath: \c++\ABC462A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 19:40:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    for (auto i : s)
        if (i >= '0' && i <= '9')
            cout << i;
    return 0;
}