/*
 * @FilePath: \c++\T789492.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-26 19:00:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, t, ans, p;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> t;
    for (int i = 1; i <= n; i++)
    {
        cin >> p;
        if (p == t)
            ans += 2;
        else if (max(p - t, t - p) <= 2)
            ans++;
    }
    cout << ans;
    return 0;
}