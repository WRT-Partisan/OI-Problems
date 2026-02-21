/*
 * @FilePath: \c++\P10379.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 10:13:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[505][505];
bool book[505][505];
unordered_map<string, int> mp;
string dfs(int x, int y)
{
    string s = "";
    if (x + 1 <= n && book[x + 1][y] == 0 && a[x + 1][y] == a[x][y])
    {
        s += '0';
        book[x + 1][y] = 1;
        s += dfs(x + 1, y);
    }
    if (y - 1 > 0 && book[x][y - 1] == 0 && a[x][y - 1] == a[x][y])
    {
        s += '1';
        book[x][y - 1] = 1;
        s += dfs(x, y - 1);
    }
    if (x - 1 > 0 && book[x - 1][y] == 0 && a[x - 1][y] == a[x][y])
    {
        s += '2';
        book[x - 1][y] = 1;
        s += dfs(x - 1, y);
    }
    if (y + 1 <= m && book[x][y + 1] == 0 && a[x][y + 1] == a[x][y])
    {
        s += '3';
        book[x][y + 1] = 1;
        s += dfs(x, y + 1);
    }
    s += ' ';
    return s;
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            scanf("%lld", &a[i][j]);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (book[i][j] == 0)
            {
                book[i][j] = 1;
                mp[dfs(i, j)]++;
            }
        }
    }
    cout << mp.size();
    return 0;
}