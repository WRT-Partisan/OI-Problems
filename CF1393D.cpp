/*
 * @FilePath: \c++\CF1393D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 16:01:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u[2005][2005], d[2005][2005], l[2005][2005], r[2005][2005], ans;
char a[2005][2005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            u[i][j] = (a[i][j] == a[i - 1][j]) ? u[i - 1][j] + 1 : 1;
    for (int i = n; i > 0; i--)
        for (int j = 1; j <= m; j++)
            d[i][j] = (a[i][j] == a[i + 1][j]) ? d[i + 1][j] + 1 : 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
            l[i][j] = (a[i][j] == a[i][j - 1]) ? min({u[i][j], d[i][j], l[i][j - 1] + 1}) : 1;
        for (int j = m; j > 0; j--)
            r[i][j] = (a[i][j] == a[i][j + 1]) ? min({u[i][j], d[i][j], r[i][j + 1] + 1}) : 1;
    }
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            ans += min(l[i][j], r[i][j]);
    cout << ans;
    return 0;
}