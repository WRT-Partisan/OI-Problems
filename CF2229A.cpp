/*
 * @FilePath: \c++\CF2229A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 22:32:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[1005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, ans = 1e18;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= 1000; i++)
        {
            int sum = 0;
            for (int j = 1; j <= n; j++)
                sum = max(sum, abs(a[j] - i));
            ans = min(ans, sum);
        }
        cout << ans << "\n";
    }
    return 0;
}