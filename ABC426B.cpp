/*
 * @FilePath: \c++\ABC426B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 19:55:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
unordered_map<char, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    for (auto i : s)
        mp[i]++;
    for (auto i : mp)
        if (i.second == 1)
            cout << i.first, exit(0);
    return 0;
}