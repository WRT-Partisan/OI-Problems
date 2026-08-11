/*
 * @FilePath: \c++\CF106290C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 19:42:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, a, b, sa, sb, sga, sgb;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> a >> b, sga = sgb = 0, sa = sqrt(a), sb = sqrt(b);
        for (int i = 2; i <= sa; i++)
            while (a % i == 0)
                a /= i, sga++;
        if (a > 1)
            sga++;
        for (int i = 2; i <= sb; i++)
            while (b % i == 0)
                b /= i, sgb++;
        if (b > 1)
            sgb++;
        cout << ((sga ^ sgb) ? "Yes\n" : "No\n");
    }
    return 0;
}