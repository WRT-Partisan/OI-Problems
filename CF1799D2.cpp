/*
 * @FilePath: \c++\CF1799D2.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-08 17:11:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
int t, n, k, a[300005], dp[300005], c[300005], h[300005], mn, s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> k;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= k; i++)
            cin >> c[i], dp[i] = INF;
        for (int i = 1; i <= k; i++)
            cin >> h[i];
        dp[0] = 0, mn = 0, s = 0;
        for (int i = 1; i <= n; i++)
        {
            if (a[i] == a[i - 1])
                s += h[a[i]];
            else
                s += c[a[i]], dp[a[i - 1]] = min(dp[a[i]] + h[a[i]], mn + c[a[i]]) - c[a[i]], mn = min(mn, dp[a[i - 1]]);
        }
        cout << mn + s << "\n";
    }
    return 0;
}