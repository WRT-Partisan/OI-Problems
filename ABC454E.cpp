/*
 * @FilePath: \c++\ABC454E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 19:47:36
 */
#include <bits/stdc++.h>
using namespace std;
int fx[5] = {0, -1, 0, 1, 0}, fy[5] = {0, 0, 1, 0, -1};
int t, n, a, b, mp[1005][1005], sx, sy, ex, ey;
bool dfs(int x, int y, int sum, int s, int up, int down)
{
    if (x == ex && y == ey)
        return s == sum;
    for (int i = 1; i <= 4; i++)
    {
        int xx = x + fx[i], yy = y + fy[i];
        if (xx < up || xx > down || yy < 1 || yy > n || mp[xx][yy] != 0)
            continue;
        mp[xx][yy] = i;
        if (dfs(xx, yy, sum, s + 1, up, down))
            return 1;
        mp[xx][yy] = 0;
    }
    return 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> a >> b;
        if (n % 2 == (a + b) % 2)
        {
            cout << "No\n";
            continue;
        }
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                mp[i][j] = 0;
        mp[a][b] = -1;
        if (a == n)
            sx = n - 1, ex = n;
        else
            sx = a, ex = a + 1;
        for (int i = 1; i < sx; i++)
        {
            for (int j = 2; j < n; j++)
                mp[i][j] = (i % 2) ? 2 : 4;
            if (i % 2)
            {
                mp[i][n] = 3, mp[i][1] = 2;
                if (i + 1 == sx)
                    sy = n;
            }
            else
            {
                mp[i][n] = 4, mp[i][1] = 3;
                if (i + 1 == sx)
                    sy = 1;
            }
        }
        if (sx == 1)
            sy = 1;
        for (int i = n; i > ex; i--)
        {
            for (int j = 2; j < n; j++)
                mp[i][j] = ((n - i) % 2) ? 4 : 2;
            if ((n - i) % 2)
            {
                mp[i][1] = 3, mp[i][n] = 4;
                if (i == ex + 1)
                    ey = n;
            }
            else
            {
                mp[i][1] = 2, mp[i][n] = 3;
                if (i == ex + 1)
                    ey = 1;
            }
        }
        if (ex == n)
            ey = n;
        if (!dfs(sx, sy, 2 * n - 1, 1, sx, ex))
        {
            cout << "No\n";
            continue;
        }
        if (mp[sx][sy] == 0)
        {
            for (int i = 1; i <= 4; i++)
            {
                int xx = sx + fx[i], yy = sy + fy[i];
                if (xx >= sx && xx <= ex && yy >= 1 && yy <= n && mp[xx][yy] != 0 && mp[xx][yy] != -1)
                {
                    mp[sx][sy] = i;
                    break;
                }
            }
        }
        if (ex != n)
            mp[ex][ey] = 3;
        cout << "Yes\n";
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
                cout << mp[i][j] << " ";
            cout << "\n";
        }
        int x = 1, y = 1;
        while (x != n || y != n)
        {
            if (mp[x][y] == 1)
                cout << "U", x--;
            else if (mp[x][y] == 2)
                cout << "R", y++;
            else if (mp[x][y] == 3)
                cout << "D", x++;
            else if (mp[x][y] == 4)
                cout << "L", y--;
            else
                break;
        }
        cout << "\n";
    }
    return 0;
}
// 0:none 1:up 2:right 3:down 4:left