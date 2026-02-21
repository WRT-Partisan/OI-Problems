/*
 * @FilePath: \c++\T715160.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-26 19:07:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, a, b, c, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> a >> b >> c, ans = 0;
        for (int i = 1; i <= a; i++)
        {
            if (a % i)
                continue;
            if (a / i >= c)
                continue;
            if ((c - (a / i)) % b)
                continue;
            ans++;
        }
        cout << ans << "\n";
    }
    return 0;
}