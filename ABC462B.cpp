/*
 * @FilePath: \c++\ABC462B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 19:40:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, a;
vector<int> mp[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> k;
        for (int j = 1; j <= k; j++)
            cin >> a, mp[a].push_back(i);
    }
    for (int i = 1; i <= n; i++)
    {
        cout << mp[i].size() << " ";
        for (auto j : mp[i])
            cout << j << " ";
        cout << "\n";
    }
    return 0;
}