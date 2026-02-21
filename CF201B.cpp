/*
 * @FilePath: \c++\CF201B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-13 14:36:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, c[1005][1005], ax, ay;
int dis(int xa, int ya, int xb, int yb)
{
    xa *= 4;
    ya *= 4;
    xb = xb * 4 - 2;
    yb = yb * 4 - 2;
    return (xa - xb) * (xa - xb) + (ya - yb) * (ya - yb);
}
int cal(int x, int y)
{
    int res = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            res += c[i][j] * dis(x, y, i, j);
    return res;
}
int ternary_search_x(int l, int r)
{
    while (r - l > 3)
    {
        int lm = (l + r) >> 1, rm = lm + 1;
        if (cal(lm, 1) > cal(rm, 1))
            l = lm;
        else
            r = rm;
    }
    int res = l;
    for (int i = l + 1; i <= r; i++)
        if (cal(res, 1) > cal(i, 1))
            res = i;
    return res;
}
int ternary_search_y(int l, int r)
{
    while (r - l > 3)
    {
        int lm = (l + r) >> 1, rm = lm + 1;
        if (cal(1, lm) > cal(1, rm))
            l = lm;
        else
            r = rm;
    }
    int res = l;
    for (int i = l + 1; i <= r; i++)
        if (cal(1, res) > cal(1, i))
            res = i;
    return res;
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> c[i][j];
    ax = ternary_search_x(0, n), ay = ternary_search_y(0, m);
    cout << cal(ax, ay) << "\n";
    cout << ax << " " << ay;
    return 0;
}