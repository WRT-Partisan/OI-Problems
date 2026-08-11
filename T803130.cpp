/*
 * @FilePath: \c++\T803130.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-11 14:13:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, p[1000005], l, r, ans, mx;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, mx = 0;
        for (int i = 1; i <= n; i++)
            cin >> p[i];
        for (l = 1; l <= n && p[l] == l; l++);
        for (r = n; r >= l && p[r] == r; r--);
        ans = r - l + 1;
        for (int i = l; i <= r; i++)
        {
            if (p[i] == i && i > mx)
                ans--;
            mx = max(mx, p[i]);
        }
        cout << ans << "\n";
    }
    return 0;
}