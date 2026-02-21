/*
 * @FilePath: \c++\ABC436D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 19:52:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y, st;
};
int n, m, mp[1005][1005], fx[4] = {1, -1, 0, 0}, fy[4] = {0, 0, 1, -1};
bool book[1005][1005], bk[30];
char c;
vector<Node> d[30];
queue<Node> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> c;
            if (c == '#')
                mp[i][j] = -1;
            else if (c == '.')
                mp[i][j] = 0;
            else
                mp[i][j] = c - 'a' + 1, d[c - 'a' + 1].push_back({i, j, 0});
        }
    }
    if (n == 1 && m == 1)
        cout << 0, exit(0);
    if (mp[1][1] == -1)
        cout << -1, exit(0);
    q.push({1, 1, 0});
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (t.x == n && t.y == m)
            cout << t.st, exit(0);
        for (int i = 0; i < 4; i++)
        {
            int tx = t.x + fx[i], ty = t.y + fy[i];
            if (tx <= 0 || tx > n || ty <= 0 || ty > m)
                continue;
            if (mp[tx][ty] == -1 || book[tx][ty])
                continue;
            book[tx][ty] = 1, q.push({tx, ty, t.st + 1});
        }
        if (mp[t.x][t.y] > 0 && !bk[mp[t.x][t.y]])
        {
            bk[mp[t.x][t.y]] = 1;
            for (auto i : d[mp[t.x][t.y]])
                if (!book[i.x][i.y])
                    book[i.x][i.y] = 1, q.push({i.x, i.y, t.st + 1});
        }
    }
    cout << -1;
    return 0;
}