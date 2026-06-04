/*
 * @FilePath: \c++\test\test.cpp
 * @Author: mRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
int n, m, fx[8] = {-1, -1, -1, 0, 0, 1, 1, 1}, fy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
queue<pair<int, int>> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin >> n >> m;
    vector<string> s(n);
    for (int i = 0; i < n; i++)
        cin >> s[i];
    vector<vector<int>> a(n, vector<int>(m, -1));
    bool opw = 0, opb = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (s[i][j] == '#')
                opb = 1, a[i][j] = 0, q.push({i, j});
            else
                opw = 1;
        }
    }
    if (!opb || !opw)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
                cout << '.';
            cout << '\n';
        }
        return 0;
    }
    while (!q.empty())
    {
        auto [x, y] = q.front();
        q.pop();
        for (int i = 0; i < 8; i++)
        {
            int nx = x + fx[i], ny = y + fy[i];
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && a[nx][ny] == -1)
                a[nx][ny] = a[x][y] + 1, q.push({nx, ny});
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cout << (a[i][j] % 2 == 0 ? '#' : '.');
        cout << '\n';
    }
    return 0;
}