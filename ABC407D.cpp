/*
 * @FilePath: \c++\ABC407D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-11 19:19:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[25][25], ans;
bool book[25][25];
void dfs(int x, int y, int num)
{
    if (x > n)
    {
        ans = max(ans, num);
        return;
    }
    if (y > m)
    {
        dfs(x + 1, 1, num);
        return;
    }
    if (x > 1 && book[x - 1][y] == 0)
    {
        book[x - 1][y] = book[x][y] = 1;
        dfs(x, y + 1, num ^ a[x - 1][y]);
        book[x - 1][y] = book[x][y] = 0;
    }
    if (y > 1 && book[x][y - 1] == 0)
    {
        book[x][y - 1] = book[x][y] = 1;
        dfs(x, y + 1, num ^ a[x][y - 1]);
        book[x][y - 1] = book[x][y] = 0;
    }
    dfs(x, y + 1, num ^ a[x][y]);
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j];
    dfs(1, 1, 0);
    cout << ans;
    return 0;
}