/*
 * @FilePath: \c++\ABC462E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 19:41:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, a, b, x, y;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> a >> b >> x >> y, x = max(x, -x), y = max(y, -y);
        if (a > b)
            swap(a, b), swap(x, y);
        int num = max(y * 2, x * 2 - 1);
        num += num % 2 != (x + y) % 2;
        cout << min((x + y) * a + (b - a) * ((x + y) - min(x, (x + y + 1) / 2) - min(y, (x + y) / 2)), num * a) << "\n";
    }
    return 0;
}