/*
 * @FilePath: \c++\CF1462E2.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 15:48:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[200005], ans;
signed main()
{
    cin >> t;
    while (t--)
    {
        ans = 0;
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a + 1, a + n + 1);
        for (int l = 1, r = 0; l <= n; l++)
        {
            while (r < n && a[r + 1] - a[l] <= 2)
                r++;
            ans += (r - l) * (r - l - 1) / 2;
        }
        cout << ans << "\n";
    }
    return 0;
}