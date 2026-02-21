/*
 * @FilePath: \c++\P4147.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 11:34:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, l[1005][1005], r[1005][1005], ans;
char c[1005][1005];
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 0; i <= n + 1; i++)
        c[i][0] = c[i][m + 1] = 'R';
    for (int i = 0; i <= m + 1; i++)
        c[0][i] = c[n + 1][i] = 'R';
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> c[i][j];
    for (int i = 0; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (c[i][j] == 'R')
                l[i][j] = j;
            else
                l[i][j] = l[i][j - 1];
        }
        for (int j = m + 1; j >= 1; j--)
        {
            if (c[i][j] == 'R')
                r[i][j] = j;
            else
                r[i][j] = r[i][j + 1];
        }
    }
    for (int j = 1; j <= m; j++)
    {
        int maxl = 0, minr = m + 1, h = 0;
        for (int i = 1; i <= n; i++)
        {
            if (c[i][j] == 'R')
            {
                maxl = h = 0;
                minr = m + 1;
                continue;
            }
            h++;
            maxl = max(maxl, l[i][j]);
            minr = min(minr, r[i][j]);
            ans = max(ans, h * (minr - maxl - 1));
        }
    }
    printf("%lld", ans * 3);
    return 0;
}