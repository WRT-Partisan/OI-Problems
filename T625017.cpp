/*
 * @FilePath: \c++\T625017.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-07 14:07:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a, p, b, c, d;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        a = b = c = d = 0, cin >> n;
        if (n == 0)
        {
            cout << "0\n";
            continue;
        }
        a = n;
        while (a)
            p++, a >>= 1;
        b = (1ll << p) ^ n;
        if (!b)
        {
            cout << n;
            continue;
        }
        while (b)
            c++, b >>= 1;
        d = ((1ll << c) - 1) & (~n);
        cout << n + d * 2 << "\n";
    }
    return 0;
}
// a^b=n,n^b=a