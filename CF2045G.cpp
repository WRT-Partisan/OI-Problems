/*
 * @FilePath: \c++\CF2045G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-25 16:58:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, x, q, a[1005][1005], tmp, d[1005][1005], xs, ys, xt, yt;
char c;
int qp(int a, int b)
{
    int res = 1;
    for (; b; a *= a, b >>= 1)
        if (b & 1)
            res *= a;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> x;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> c, a[i][j] = c - '0';
    for (int i = 1; i < n; i++)
        for (int j = 1; j < m; j++)
            if (qp(a[i][j] - a[i + 1][j], x) + qp(a[i + 1][j] - a[i + 1][j + 1], x) + qp(a[i + 1][j + 1] - a[i][j + 1], x) + qp(a[i][j + 1] - a[i][j], x) != 0)
                tmp = 1;
    if (!tmp)
    {
        for (int i = 2; i <= n; i++)
            d[i][1] = d[i - 1][1] + qp(a[i - 1][1] - a[i][1], x);
        for (int i = 1; i <= n; i++)
            for (int j = 2; j <= m; j++)
                d[i][j] = d[i][j - 1] + qp(a[i][j - 1] - a[i][j], x);
    }
    cin >> q;
    while (q--)
    {
        cin >> xs >> ys >> xt >> yt;
        if (tmp)
            cout << "INVALID\n";
        else
            cout << d[xt][yt] - d[xs][ys] << "\n";
    }
    return 0;
}