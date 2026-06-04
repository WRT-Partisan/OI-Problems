/*
 * @FilePath: \c++\ABC460D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 19:56:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, fx[8] = {0, 0, 1, -1, 1, -1, 1, -1}, fy[8] = {1, -1, 1, -1, -1, 1, 0, 0}, op = 1, bl = 1;
string s[1000005];
queue<pair<int, int>> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        cin >> s[i];
    vector<vector<int>> a(n, vector<int>(m, -1));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (s[i][j] == '#')
                a[i][j] = 0, q.push({i, j}), bl = 0;
            else
                op = 0;
        }
    }
    if (op || bl)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
                cout << '.';
            cout << "\n";
        }
        return 0;
    }
    while (!q.empty())
    {
        auto t = q.front();
        q.pop();
        for (int i = 0; i < 8; i++)
        {
            int xx = t.first + fx[i], yy = t.second + fy[i];
            if (xx >= 0 && xx < n && yy >= 0 && yy < m && a[xx][yy] == -1)
                a[xx][yy] = a[t.first][t.second] + 1, q.push({xx, yy});
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cout << (a[i][j] % 2 == 0 ? '#' : '.');
        cout << "\n";
    }
    return 0;
}