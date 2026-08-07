/*
 * @FilePath: \c++\T790719.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-26 19:04:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a, ans = 1e18, mx;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        mx = 0;
        for (int j = 1; j <= m; j++)
            cin >> a, mx = max(mx, a);
        ans = min(ans, mx);
    }
    cout << ans;
    return 0;
}