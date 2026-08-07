/*
 * @FilePath: \c++\T800533.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 13:37:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, k, a[100005], mx, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> k, mx = ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (k == 0)
        {
            for (int i = 1; i <= n; i++)
                mx = max(mx, a[i]), ans += mx;
            cout << ans << "\n";
            continue;
        }
        else if (n == 2)
        {
            if (k % 2)
                cout << a[2] + max(a[1], a[2]) << "\n";
            else
                cout << a[1] + max(a[1], a[2]) << "\n";
            continue;
        }
        for (int i = 1; i <= n; i++)
            mx = max(mx, a[i]);
        cout << mx * n << "\n";
    }
    return 0;
}