/*
 * @FilePath: \c++\ABC409C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 19:56:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int l, n, d[300005], ans;
unordered_map<int, int> mp;
signed main()
{
    cin >> n >> l;
    for (int i = 2; i <= n; i++)
        cin >> d[i], d[i] += d[i - 1], d[i] %= l, mp[d[i]]++;
    sort(d + 1, d + n + 1);
    if (l % 3 != 0)
    {
        cout << 0;
        return 0;
    }
    l /= 3;
    for (int i = 1; i <= n && d[i] < l; i++)
    {
        ans += mp[d[i] + l] * mp[d[i] + l * 2];
    }
    cout << ans;
    return 0;
}