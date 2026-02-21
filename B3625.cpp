/*
 * @FilePath: \c++\B3625.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 08:20:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m;
bool mp[105][105];
char c;
queue<pair<int, int>> q;
signed main()
{
    cin >> n >> m;
    for (int i = 0; i < n + 3; i++)
        for (int j = 0; j < m + 3; j++)
            mp[i][j] = 1;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> c, mp[i][j] = c == '#' ? 1 : 0;
    q.push({1, 1});
    while (!q.empty())
    {
        pair<int, int> t = q.front();
        q.pop();
        if (t.first == n && t.second == m)
            cout << "Yes", exit(0);
        if (mp[t.first][t.second])
            continue;
        mp[t.first][t.second] = 1;
        q.push({t.first + 1, t.second});
        q.push({t.first, t.second + 1});
        q.push({t.first - 1, t.second});
        q.push({t.first, t.second - 1});
    }
    cout << "No";
    return 0;
}