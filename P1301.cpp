/*
 * @FilePath: \c++\P1301.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-17 17:48:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y, z, d;
};
int n, m, mp[105][105], fx[9] = {0, 0, 1, 0, -1, 1, -1, 1, -1}, fy[9] = {0, 1, 0, -1, 0, 1, 1, -1, -1}, book[105][105][10];
queue<Node> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++)
            cin >> mp[j][i];
    q.push({1, 1, 0, 0});
    while (!q.empty())
    {
        auto [x, y, z, d] = q.front();
        q.pop();
        if (x == n && y == m)
            cout << d, exit(0);
        for (int i = 1; i <= 8; i++)
        {
            if (i == z)
                continue;
            int xx = x + fx[i] * mp[x][y], yy = y + fy[i] * mp[x][y];
            if (xx > 0 && yy > 0 && xx <= n && yy <= m && !book[xx][yy][i])
                book[xx][yy][i] = 1, q.push({xx, yy, i, d + 1});
        }
    }
    cout << "NEVER";
    return 0;
}