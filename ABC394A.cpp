/*
 * @FilePath: \c++\ABC394A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 20:02:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
signed main()
{
    cin >> s;
    for (auto i : s)
        if (i == '2')
            printf("%c", i);
    return 0;
}