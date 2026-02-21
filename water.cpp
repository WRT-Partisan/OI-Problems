/*
 * @FilePath: \c++\water.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-18 19:35:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, a, b, num, minn;
signed main()
{
    freopen("water.in", "r", stdin);
    freopen("water.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> a >> b, num = max(a - b, b - a);
        if (num == 0)
        {
            cout << "0\n";
            continue;
        }
        minn = (sqrt(num * 8 + 1) - 1) / 2;
        if (minn * (minn + 1) / 2 >= num && (minn * (minn + 1) / 2 + num) % 2 == 0)
            cout << minn << "\n";
        else if ((minn + 2) * (minn + 1) / 2 >= num && ((minn + 2) * (minn + 1) / 2 + num) % 2 == 0)
            cout << minn + 1 << "\n";
        else if ((minn + 2) * (minn + 3) / 2 >= num && ((minn + 2) * (minn + 3) / 2 + num) % 2 == 0)
            cout << minn + 2 << "\n";
        else
            cout << minn + 3 << "\n";
    }
    return 0;
}