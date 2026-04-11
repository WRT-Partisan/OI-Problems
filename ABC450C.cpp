/*
 * @FilePath: \c++\ABC450C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-21 19:56:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y;
};
int n, m, a[1005][1005], ans;
char c;
queue<Node> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> c, a[i][j] = c == '#' ? 1 : 0;
    q.push({0, 0}), a[0][0] = 2;
    while (!q.empty())
    {
        auto [x, y] = q.front();
        q.pop();
        if (x > 0 && a[x - 1][y] == 0)
            q.push({x - 1, y}), a[x - 1][y] = 2;
        if (x <= n && a[x + 1][y] == 0)
            q.push({x + 1, y}), a[x + 1][y] = 2;
        if (y > 0 && a[x][y - 1] == 0)
            q.push({x, y - 1}), a[x][y - 1] = 2;
        if (y <= m && a[x][y + 1] == 0)
            q.push({x, y + 1}), a[x][y + 1] = 2;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (a[i][j] == 0)
            {
                q.push({i, j}), ans++, a[i][j] = 3;
                while (!q.empty())
                {
                    auto [x, y] = q.front();
                    q.pop();
                    if (x > 1 && a[x - 1][y] == 0)
                        q.push({x - 1, y}), a[x - 1][y] = 3;
                    if (x < n && a[x + 1][y] == 0)
                        q.push({x + 1, y}), a[x + 1][y] = 3;
                    if (y > 1 && a[x][y - 1] == 0)
                        q.push({x, y - 1}), a[x][y - 1] = 3;
                    if (y < m && a[x][y + 1] == 0)
                        q.push({x, y + 1}), a[x][y + 1] = 3;
                }
            }
        }
    }
    cout << ans;
    return 0;
}