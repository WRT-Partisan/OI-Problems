/*
 * @FilePath: \c++\P3745.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 21:14:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
inline void write(__int128 x)
{
    if (x < 0)
        putchar('-'), x = -x;
    if (x > 9)
        write(x / 10);
    putchar(x % 10 + '0');
}
int a, b, c, n, m, t[100005], s[100005];
__int128 cal(int x)
{
    __int128 res = 0, d1 = 0, d2 = 0;
    for (int i = 1; i <= n; i++)
        res += (__int128)max(0ll, x - t[i]) * c;
    for (int i = 1; i <= m; i++)
    {
        if (s[i] <= x)
            d1 += x - s[i];
        else
            d2 += s[i] - x;
    }
    return res + min((__int128)d2 * b, (__int128)(d2 - min(d1, d2)) * b + (__int128)min(d1, d2) * a);
}
int tsm(int l, int r)
{
    while (r - l > 3)
    {
        int lm = (l + r) >> 1, rm = lm + 1;
        if (cal(lm) > cal(rm))
            l = lm;
        else
            r = rm;
    }
    int res = l;
    for (int i = l + 1; i <= r; i++)
        if (cal(res) > cal(i))
            res = i;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b >> c >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> t[i];
    for (int i = 1; i <= m; i++)
        cin >> s[i];
    write(cal(tsm(1, 100000)));
    return 0;
}