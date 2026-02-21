/*
 * @FilePath: \c++\T681122.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:08:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    for (int i = 1; i < s.size(); i++)
        if (s[i] != '0')
            cout << "No", exit(0);
    cout << "Yes";
    return 0;
}