/*
 * @FilePath: \c++\CF1365D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-25 16:02:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, y;
};
int t, n, m, fx[4] = {0, 0, 1, -1}, fy[4] = {1, -1, 0, 0}, book[55][55];
char a[55][55];
queue<Node> q;
bool bfs()
{
    memset(book, 0, sizeof(book));
    while (!q.empty())
        q.pop();
    if (a[n][m] != '#')
        q.push({n, m});
    book[n][m] = 1;
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        for (int i = 0; i < 4; i++)
        {
            int xx = t.x + fx[i], yy = t.y + fy[i];
            if (xx > 0 && xx <= n && yy > 0 && yy <= m && !book[xx][yy] && a[xx][yy] != '#')
                book[xx][yy] = 1, q.push({xx, yy});
        }
    }
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if ((a[i][j] == 'G' && !book[i][j]) || (a[i][j] == 'B' && book[i][j]))
                return 0;
    return 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                cin >> a[i][j];
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                if (a[i][j] == 'B')
                    for (int k = 0; k < 4; k++)
                        if (a[i + fx[k]][j + fy[k]] == '.')
                            a[i + fx[k]][j + fy[k]] = '#';
        cout << (bfs() ? "yes\n" : "no\n");
    }
    return 0;
}