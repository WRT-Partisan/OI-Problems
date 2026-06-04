/*
 * @FilePath: \c++\CF694105A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 13:35:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a, b, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> a >> b, ans = 0;
        if (a * 3 <= b)
        {
            cout << n * a << "\n";
            continue;
        }
        ans = (n / 3) * b, n %= 3;
        if (n == 2)
        {
            if (a * 2 <= b)
                ans += a * 2;
            else
                ans += b;
        }
        else if (n == 1)
        {
            if (a <= b)
                ans += a;
            else
                ans += b;
        }
        cout << ans << "\n";
    }
    return 0;
}