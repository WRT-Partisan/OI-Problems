/*
 * @FilePath: \c++\CCPCHNF.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 13:51:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
struct Node
{
    int x, y, st;
};
int t, n, m, mp[1005][1005], book[1005][1005], dis[1005][1005];
char c;
queue<Node> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        while (!q.empty())
            q.pop();
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                book[i][j] = 0, dis[i][j] = INF;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                cin >> c, mp[i][j] = c == '.' ? 0 : 1;
        q.push({1, 1, 0}), book[1][1] = 1, dis[1][1] = 0;
        while (!q.empty())
        {
            Node t = q.front();
            q.pop();
            if (t.x > 1 && !mp[t.x - 1][t.y] && !book[t.x - 1][t.y])
            {
                book[t.x - 1][t.y] = 1, dis[t.x - 1][t.y] = 0;
                q.push({t.x - 1, t.y, 0});
            }
            if (t.y > 1 && !mp[t.x][t.y - 1] && !book[t.x][t.y - 1])
            {
                book[t.x][t.y - 1] = 1, dis[t.x][t.y - 1] = 0;
                q.push({t.x, t.y - 1, 0});
            }
            if (t.x < n && !mp[t.x + 1][t.y] && !book[t.x + 1][t.y])
            {
                book[t.x + 1][t.y] = 1, dis[t.x + 1][t.y] = 0;
                q.push({t.x + 1, t.y, 0});
            }
            if (t.y < m && !mp[t.x][t.y + 1] && !book[t.x][t.y + 1])
            {
                book[t.x][t.y + 1] = 1, dis[t.x][t.y + 1] = 0;
                q.push({t.x, t.y + 1, 0});
            }
        }
        if (book[n][m])
        {
            cout << "0\n";
            continue;
        }
        q.push({n, m, 0}), book[n][m] = 2;
        while (!q.empty())
        {
            Node t = q.front();
            q.pop();
            if (t.x > 1 && !mp[t.x - 1][t.y] && !book[t.x - 1][t.y])
            {
                book[t.x - 1][t.y] = 2;
                q.push({t.x - 1, t.y, 0});
            }
            if (t.y > 1 && !mp[t.x][t.y - 1] && !book[t.x][t.y - 1])
            {
                book[t.x][t.y - 1] = 2;
                q.push({t.x, t.y - 1, 0});
            }
            if (t.x < n && !mp[t.x + 1][t.y] && !book[t.x + 1][t.y])
            {
                book[t.x + 1][t.y] = 2;
                q.push({t.x + 1, t.y, 0});
            }
            if (t.y < m && !mp[t.x][t.y + 1] && !book[t.x][t.y + 1])
            {
                book[t.x][t.y + 1] = 2;
                q.push({t.x, t.y + 1, 0});
            }
        }
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                if (book[i][j] == 1)
                    q.push({i, j, 0});
        int ans = 0;
        while (!q.empty())
        {
            Node t = q.front();
            q.pop();
            if (book[t.x][t.y] == 2)
            {
                ans = t.st;
                break;
            }
            if (t.x > 1 && dis[t.x - 1][t.y] > t.st + 1)
            {
                dis[t.x - 1][t.y] = t.st + 1;
                q.push({t.x - 1, t.y, t.st + 1});
            }
            if (t.y > 1 && dis[t.x][t.y - 1] > t.st + 1)
            {
                dis[t.x][t.y - 1] = t.st + 1;
                q.push({t.x, t.y - 1, t.st + 1});
            }
            if (t.x < n && dis[t.x + 1][t.y] > t.st + 1)
            {
                dis[t.x + 1][t.y] = t.st + 1;
                q.push({t.x + 1, t.y, t.st + 1});
            }
            if (t.y < m && dis[t.x][t.y + 1] > t.st + 1)
            {
                dis[t.x][t.y + 1] = t.st + 1;
                q.push({t.x, t.y + 1, t.st + 1});
            }
        }
        cout << ans - 1 << "\n";
    }
    return 0;
}