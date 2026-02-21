/*
 * @FilePath: \c++\P11228.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-10 08:38:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, m, k, x, y, d, ans;
bool mp[1005][1005], book[1005][1005];
char c;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        memset(book, 0, sizeof(book));
        memset(mp, 0, sizeof(mp));
        ans = 0;
        scanf("%lld%lld%lld%lld%lld%lld", &n, &m, &k, &x, &y, &d);
        book[x][y] = 1;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                cin >> c;
                if (c == 'x')
                    mp[i][j] = 1;
            }
        }
        while (k--)
        {
            if (d == 0)
            {
                if (y + 1 <= m && mp[x][y + 1] == 0)
                    book[x][++y] = 1;
                else
                    d = (d + 1) % 4;
            }
            else if (d == 1)
            {
                if (x + 1 <= n && mp[x + 1][y] == 0)
                    book[++x][y] = 1;
                else
                    d = (d + 1) % 4;
            }
            else if (d == 2)
            {
                if (y - 1 > 0 && mp[x][y - 1] == 0)
                    book[x][--y] = 1;
                else
                    d = (d + 1) % 4;
            }
            else if (d == 3)
            {
                if (x - 1 > 0 && mp[x - 1][y] == 0)
                    book[--x][y] = 1;
                else
                    d = (d + 1) % 4;
            }
        }
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                ans += book[i][j];
        printf("%lld\n", ans);
    }
    return 0;
}