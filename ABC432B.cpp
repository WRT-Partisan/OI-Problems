/*
 * @FilePath: \c++\ABC432B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-15 19:56:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
map<int, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    for (auto i : s)
        mp[i - '0']++;
    if (mp.count(0))
    {
        auto it = next(mp.begin());
        cout << it->first, it->second--;
    }
    for (auto i : mp)
        for (int j = 1; j <= i.second; j++)
            cout << i.first;
    return 0;
}