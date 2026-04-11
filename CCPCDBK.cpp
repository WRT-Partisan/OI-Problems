/*
 * @FilePath: \c++\CCPCDBK.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 14:30:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[2005][2005], c[2005], b[2005], num[2005], nb[2005], cnb, mp[2005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    for (int i = 1; i <= m; i++)
    {
        int nm = 1;
        for (int j = 2; j <= n && a[j][i] == a[j - 1][i]; j++)
            nm++;
        if (num[a[1][i]] < nm)
            b[i] = 1, b[c[a[1][i]]] = 0, c[a[1][i]] = i, num[a[1][i]] = nm;
    }
    for (int i = 1; i <= m; i++)
        if (b[i] == 0)
            nb[++cnb] = i;
    for (int i = 1, j = 1; i <= m && j <= cnb; i++)
        if (c[i] == 0)
            c[i] = nb[j++];
    for (int i = 1; i <= m; i++)
        mp[c[i]] = i;
    for (int i = 1; i <= m; i++)
    {
        int num = 0;
        for (int j = 1; j <= n; j++)
        {
            if (a[j][i] != mp[i])
            {
                num = n - j + 1;
                break;
            }
        }
        ans += num;
    }
    cout << ans;
    return 0;
}