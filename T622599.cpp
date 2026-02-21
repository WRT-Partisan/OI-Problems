/*
 * @FilePath: \c++\T622599.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-23 14:00:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, k, l, r, x, y, v, s[505][505];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k >> l >> r;
    for (int i = 1; i <= k; i++)
    {
        cin >> x >> y >> v;
        if (v <= l)
            s[x][y] = 100;
        else if (v >= r)
            s[x][y] = 0;
        else
            s[x][y] = v;
    }
    for (int i = 1; i <= n; i++)
        cout << accumulate(s[i] + 1, s[i] + m + 1, 0) << " ";
    return 0;
}