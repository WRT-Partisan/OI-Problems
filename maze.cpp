/*
 * @FilePath: \c++\maze.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-18 20:22:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y, st;
    bool operator<(const Node &a) const { return this->st > a.st; }
};
struct D
{
    int x, y;
};
int fx[10] = {-1, 1, 0, 0}, fy[10] = {0, 0, -1, 1};
int n, m, k, c, x, y, a[1005][1005], dis[1005][1005];
vector<D> mp[1000005];
priority_queue<Node> q;
signed main()
{
    freopen("maze.in", "r", stdin);
    freopen("maze.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k >> c;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> a[i][j], mp[a[i][j]].push_back({i, j});
    memset(dis, 0x3f, sizeof(dis)), q.push({1, 1, 0});
    while (!q.empty())
    {
        Node t = q.top();
        q.pop();
        if (t.x == n && t.y == m)
            cout << t.st, exit(0);
        if (dis[t.x][t.y] <= t.st)
            continue;
        dis[t.x][t.y] = t.st;
        if (t.st > n + m - 1)
            cout << n + m - 1, exit(0);
        for (int i = 0; i < 4; i++)
        {
            x = t.x + fx[i], y = t.y + fy[i];
            if (x < 1 || x > n || y < 1 || y > m)
                continue;
            if (dis[x][y] > t.st + 1)
                q.push({x, y, t.st + 1});
        }
        for (auto i : mp[a[t.x][t.y]])
        {
            if (t.x == i.x && t.y == i.y)
                continue;
            if (dis[i.x][i.y] > t.st + c)
                q.push({i.x, i.y, t.st + c});
        }
    }
    return 0;
}