/*
 * @FilePath: \c++\P9065.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-14 09:04:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e18;
struct Node
{
    int x, y, st;
    bool operator<(const Node &a) const { return this->st > a.st; }
};
int fx[4] = {-1, 1, 0, 0}, fy[4] = {0, 0, -1, 1};
int n, m, k, x, y, h[3005][3005], r1, r2;
bool cn[3005][3005], book[3005][3005], tmp;
int bfs1()
{
    memset(book, 0, sizeof(book));
    queue<Node> q;
    q.push({1, 1, 0});
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (t.x == n && t.y == m)
            return t.st;
        if (book[t.x][t.y])
            continue;
        book[t.x][t.y] = 1;
        for (int i = 0; i < 4; i++)
        {
            x = t.x + fx[i], y = t.y + fy[i];
            if (x < 1 || y < 1 || x > n || y > m || book[x][y] || !h[x][y])
                continue;
            q.push({x, y, t.st + 1});
        }
    }
    return -1;
}
int bfs2()
{
    int st1 = INF, st2 = INF;
    priority_queue<Node> q;
    unordered_map<int, int> mp;
    memset(book, 0, sizeof(book));
    q.push({1, 1, 0});
    while (!q.empty())
    {
        Node t = q.top();
        q.pop();
        if (book[t.x][t.y])
            continue;
        book[t.x][t.y] = 1;
        if (cn[t.x][t.y] && st1 > t.st)
            st1 = t.st, mp[h[t.x][t.y]]++;
        else if (cn[t.x][t.y] && st1 == t.st)
            mp[h[t.x][t.y]]++;
        else if (st1 < t.st)
            break;
        for (int i = 0; i < 4; i++)
        {
            x = t.x + fx[i], y = t.y + fy[i];
            if (x < 1 || y < 1 || x > n || y > m || book[x][y] || !h[x][y])
                continue;
            q.push({x, y, t.st + 1});
        }
    }
    if (st1 == INF)
        return -1;
    while (!q.empty())
        q.pop();
    memset(book, 0, sizeof(book));
    unordered_map<int, int> ma;
    q.push({n, m, 0});
    while (!q.empty())
    {
        Node t = q.top();
        q.pop();
        if (book[t.x][t.y])
            continue;
        book[t.x][t.y] = 1;
        if (cn[t.x][t.y] && st2 > t.st)
            st2 = t.st, ma[h[t.x][t.y]]++;
        else if (cn[t.x][t.y] && st2 == t.st)
            ma[h[t.x][t.y]]++;
        else if (st2 < t.st)
            break;
        for (int i = 0; i < 4; i++)
        {
            x = t.x + fx[i], y = t.y + fy[i];
            if (x < 1 || y < 1 || x > n || y > m || book[x][y] || !h[x][y])
                continue;
            q.push({x, y, t.st + 1});
        }
    }
    if (st2 == INF)
        return -1;
    for (auto i : mp)
        if (ma.count(i.first))
            return st1 + st2 + 1;
    return st1 + st2 + 2;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            cin >> h[i][j];
    for (int i = 1; i <= k; i++)
        cin >> x >> y, cn[x][y] = 1;
    r1 = bfs1(), r2 = bfs2();
    if (r1 == -1 && r2 == -1)
        cout << -1;
    else if (r1 == -1)
        cout << r2;
    else if (r2 == -1)
        cout << r1;
    else
        cout << min(r1, r2);
    return 0;
}