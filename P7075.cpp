/*
 * @FilePath: \c++\P7075.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-13 21:53:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int q, n, f[15] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
int g(int x)
{
    if (x < -4712)
        return 0;
    int res = (x + 4712 + 1) * 365;
    if (x < 1582)
        res += (x + 4712) / 4 + 1;
    else
        res = res + 1564 + (x - 1580) / 4 - (x - 1500) / 100 + (x - 1200) / 400;
    return res;
}
bool check(int x)
{
    if (x > 1582)
        return (x % 4 == 0 && x % 100 != 0) || x % 400 == 0;
    return x % 4 == 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> q;
    while (q--)
    {
        cin >> n, ++n;
        int l = -4712, r = 1e9 + 7, m = 0;
        while (l < r)
        {
            int mid = (l + r) >> 1;
            if (g(mid) >= n)
                r = mid;
            else if (g(mid) < n)
                l = mid + 1;
        }
        n -= g(l - 1), f[2] = 28 + check(l), f[10] = l == 1582 ? 21 : 31;
        for (m = 1; m <= 12; m++)
        {
            if (n > f[m])
                n -= f[m];
            else
                break;
        }
        if (l == 1582 && m == 10 && n >= 5)
            n += 10;
        if (l > 0)
            cout << n << " " << m << " " << l << "\n";
        else
            cout << n << " " << m << " " << 1 - l << " BC\n";
    }
    return 0;
}