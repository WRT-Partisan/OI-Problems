/*
 * @FilePath: \c++\CF2236A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-12 22:23:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, h, mx, mn;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, mx = -1e18, mn = 1e18;
        for (int i = 1; i <= n; i++)
            cin >> h, mx = max(mx, h), mn = min(mn, h);
        cout << mx - mn + 1 << "\n";
    }
    return 0;
}