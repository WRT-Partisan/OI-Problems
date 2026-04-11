/*
 * @FilePath: \c++\ABC453B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 19:53:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, x, a;
vector<pair<int, int>> mp;
pair<int, int> lst;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t >> x >> a, mp.push_back({0, a}), lst = mp[0];
    for (int i = 1; i <= t; i++)
    {
        cin >> a;
        if (abs(a - lst.second) >= x)
            mp.push_back({i, a}), lst = {i, a};
    }
    for (auto i : mp)
        cout << i.first << " " << i.second << "\n";
    return 0;
}