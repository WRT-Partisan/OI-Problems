/*
 * @FilePath: \c++\CCPCDBF.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 14:35:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, xz, yz, xa, ya, xb, yb, hn, mn, ans, ansh, ansm;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> xz >> yz >> xa >> ya >> xb >> yb;
        hn = xz * 60 + yz, mn = yz * 12, ans = 1e18, ansh = ansm = -1;
        for (int h = xa; h <= xb; h++)
        {
            for (int m = (h == xa ? ya : 0); m <= (h == xb ? yb : 59); m++)
            {
                int x = h * 60 + m, y = m * 12, num = min(abs(hn - x), 720 - abs(hn - x)) + min(abs(mn - y), 720 - abs(mn - y));
                if (num < ans || (num == ans && (h < ansh || (h == ansh && m < ansm))))
                    ans = num, ansh = h, ansm = m;
            }
        }
        cout << ansh << " " << ansm << "\n";
    }
    return 0;
}