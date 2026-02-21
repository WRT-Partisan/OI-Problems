/*
 * @FilePath: \c++\CF1355E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-13 15:42:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, r, m, h[100005], mx, mn = 1e9;
int cal(int x)
{
    int d1 = 0, d2 = 0, d0;
    for (int i = 1; i <= n; i++)
        if (h[i] > x)
            d1 += h[i] - x;
        else
            d2 += x - h[i];
    d0 = min(d1, d2);
    return a * (d2 - d0) + r * (d1 - d0) + m * d0;
}
int ternary_search(int l, int r)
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
    for (int i = l; i <= r; ++i)
        if (cal(res) > cal(i))
            res = i;
    return res;
}
signed main()
{
    cin >> n >> a >> r >> m;
    m = min(m, a + r);
    for (int i = 1; i <= n; i++)
        cin >> h[i], mx = max(mx, h[i]), mn = min(mn, h[i]);
    cout << cal(ternary_search(mn, mx));
    return 0;
}