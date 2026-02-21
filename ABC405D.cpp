/*
 * @FilePath: \c++\ABC405D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 20:14:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y;
};
int n, m;
char mp[1005][1005];
queue<Node> q;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> mp[i][j];
            if (mp[i][j] == 'E')
                q.push({i, j});
        }
    }
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (t.x - 1 > 0 && mp[t.x - 1][t.y] == '.')
        {
            mp[t.x - 1][t.y] = 'v';
            q.push({t.x - 1, t.y});
        }
        if (t.x + 1 <= n && mp[t.x + 1][t.y] == '.')
        {
            mp[t.x + 1][t.y] = '^';
            q.push({t.x + 1, t.y});
        }
        if (t.y - 1 > 0 && mp[t.x][t.y - 1] == '.')
        {
            mp[t.x][t.y - 1] = '>';
            q.push({t.x, t.y - 1});
        }
        if (t.y + 1 <= m && mp[t.x][t.y + 1] == '.')
        {
            mp[t.x][t.y + 1] = '<';
            q.push({t.x, t.y + 1});
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
            cout << mp[i][j];
        cout << "\n";
    }
    return 0;
}