/*
 * @FilePath: \c++\ABC464B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 19:49:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, l = 1, u = 1;
char a[55][55];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    for (int i = 1; i <= n; i++)
    {
        bool tmp = 1;
        for (int j = 1; j <= m; j++)
        {
            if (a[i][j] == '#')
            {
                tmp = 0;
                break;
            }
        }
        if (tmp)
            l++;
        else
            break;
    }
    for (int i = n; i >= l; i--)
    {
        bool tmp = 1;
        for (int j = 1; j <= m; j++)
        {
            if (a[i][j] == '#')
            {
                tmp = 0;
                break;
            }
        }
        if (tmp)
            n--;
        else
            break;
    }
    for (int i = 1; i <= m; i++)
    {
        bool tmp = 1;
        for (int j = l; j <= n; j++)
        {
            if (a[j][i] == '#')
            {
                tmp = 0;
                break;
            }
        }
        if (tmp)
            u++;
        else
            break;
    }
    for (int i = m; i >= u; i--)
    {
        bool tmp = 1;
        for (int j = l; j <= n; j++)
        {
            if (a[j][i] == '#')
            {
                tmp = 0;
                break;
            }
        }
        if (tmp)
            m--;
        else
            break;
    }
    for (int i = l; i <= n; i++)
    {
        for (int j = u; j <= m; j++)
            cout << a[i][j];
        cout << "\n";
    }
    return 0;
}