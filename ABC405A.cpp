/*
 * @FilePath: \c++\ABC405A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 20:00:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int r, x;
signed main()
{
    cin >> r >> x;
    if (x == 1)
        cout << ((r >= 1600 && r <= 2999) ? "Yes" : "No");
    else if (x == 2)
        cout << ((r >= 1200 && r <= 2399) ? "Yes" : "No");
    return 0;
}