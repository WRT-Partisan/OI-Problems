/*
 * @FilePath: \c++\CF2149F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-06 20:32:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, h, d, sum;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        sum = 0;
        cin >> h >> d;
        if (d * (d + 1) / 2 < h)
        {
            cout << d << "\n";
            continue;
        }
        sum += (h - 1) / 2 * 3, d -= (h - 1) / 2 * 2, h -= (h - 1) / 2 * 2;
        // cerr << sum << " " << d << " " << h << endl;
        if (h == 2)
            sum--;
        sum += d * 2;
        cout << sum << "\n";
    }
    return 0;
}