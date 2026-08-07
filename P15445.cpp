/*
 * @FilePath: \c++\P15445.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-03 14:16:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int q, x, y, z, a, b, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> q;
    while (q--)
    {
        cin >> x >> y >> z;
        if (z < x)
        {
            cout << "NO\n";
            continue;
        }
        a = x, b = ans = 0;
        for (int i = 31; i >= 0; i--)
        {
            if (abs(a - b) <= y && a + b <= z && a != b)
            {
                ans = 1;
                break;
            }
            int num = 1 << i;
            if (!(x & num))
                continue;
            if (abs(a - b) > y)
            {
                b += num;
                if (a + b > z)
                    a -= num;
            }
        }
        cout << (ans ? "YES\n" : "NO\n");
    }
    return 0;
}