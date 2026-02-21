/*
 * @FilePath: \c++\CF2162C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 23:05:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, a, b, ha, tmp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        ha = 0;
        cin >> a >> b;
        if (a == b)
        {
            cout << "0\n";
            continue;
        }
        tmp = a;
        while (tmp)
            ha++, tmp >>= 1;
        if (b >= (1LL << ha))
        {
            cout << "-1\n";
            continue;
        }
        if ((a ^ b) <= a)
        {
            cout << "1\n";
            cout << (a ^ b) << "\n";
        }
        else
        {
            int num = (1ll << ha) - 1;
            cout << "2\n";
            cout << (a ^ num) << " " << (b ^ num) << "\n";
        }
    }
    return 0;
}