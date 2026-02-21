/*
 * @FilePath: \c++\ABC437B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-20 19:59:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, k, a[10][10], b, book[10], mx;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    while (k--)
    {
        cin >> b;
        bool tmp = 0;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                if (a[i][j] == b)
                {
                    book[i]++, tmp = 1;
                    break;
                }
            }
            if (tmp)
                break;
        }
    }
    for (int i = 1; i <= n; i++)
        mx = max(mx, book[i]);
    cout << mx;
    return 0;
}