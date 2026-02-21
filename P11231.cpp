/*
 * @FilePath: \c++\P11231.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-27 13:22:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, ans;
unordered_map<int, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    while (n--)
        cin >> a, mp[a]++;
    for (auto i : mp)
        ans = max(ans, i.second);
    cout << ans;
    return 0;
}