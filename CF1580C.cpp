/*
 * @FilePath: \c++\CF1580C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-11 16:48:48
 */
#include <bits/stdc++.h>
using namespace std;
int n, m, x[1000005], y[1000005], op[1000005], k[1000005], lst[1000005], d[1000005], num[505][505], bl = 500, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i];
    for (int i = 1; i <= m; i++)
        cin >> op[i] >> k[i];
    for (int i = 1; i <= m; i++)
    {
        int id = k[i], l = min(x[id], m), r = min(x[id] + y[id], m), w = (op[i] == 1) ? 1 : -1;
        if (w == 1)
            lst[id] = i;
        if (r <= bl)
            for (int j = lst[id] + l; j < lst[id] + r; j++)
                num[r][j % r] += w;
        else
            for (int j = lst[id]; j <= m; j += r)
                d[max(i, j + l)] += w, d[max(i, j + r)] -= w;
        ans += d[i];
        int tmp = 0;
        for (int j = 1; j <= bl; j++)
            tmp += num[j][i % j];
        cout << ans + tmp << "\n";
    }
    return 0;
}