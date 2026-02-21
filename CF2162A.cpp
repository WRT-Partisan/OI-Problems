/*
 * @FilePath: \c++\CF2162A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 22:34:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[15], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        ans = 0;
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i], a[i] += a[i - 1];
        for (int i = 1; i <= n; i++)
            for (int j = i; j <= n; j++)
                ans = max(ans, (a[j] - a[i - 1]) / (j - i + 1));
        cout << ans << "\n";
    }
    return 0;
}