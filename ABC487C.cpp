/*
 * @FilePath: \c++\ABC487C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-05 19:48:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int x, y, st;
};
int n, a[505][505], d[505][505][2];
queue<Node> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];
    memset(d, 0x3f, sizeof(d)), d[1][1][1] = 0, q.push({1, 1, 1});
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (t.x == n && t.y == n)
            cout << t.st, exit(0);
        if ((t.st + 1) % 2)
        {
            if (t.x > 1 && d[t.x - 1][t.y][(t.st + 1) % 2] > t.st + 1 && a[t.x - 1][t.y] > a[t.x][t.y])
                d[t.x - 1][t.y][(t.st + 1) % 2] = t.st + 1, q.push({t.x - 1, t.y, t.st + 1});
            if (t.y > 1 && d[t.x][t.y - 1][(t.st + 1) % 2] > t.st + 1 && a[t.x][t.y - 1] > a[t.x][t.y])
                d[t.x][t.y - 1][(t.st + 1) % 2] = t.st + 1, q.push({t.x, t.y - 1, t.st + 1});
            if (t.x < n && d[t.x + 1][t.y][(t.st + 1) % 2] > t.st + 1 && a[t.x + 1][t.y] > a[t.x][t.y])
                d[t.x + 1][t.y][(t.st + 1) % 2] = t.st + 1, q.push({t.x + 1, t.y, t.st + 1});
            if (t.y < n && d[t.x][t.y + 1][(t.st + 1) % 2] > t.st + 1 && a[t.x][t.y + 1] > a[t.x][t.y])
                d[t.x][t.y + 1][(t.st + 1) % 2] = t.st + 1, q.push({t.x, t.y + 1, t.st + 1});
        }
        else
        {
            if (t.x > 1 && d[t.x - 1][t.y][(t.st + 1) % 2] > t.st + 1 && a[t.x - 1][t.y] < a[t.x][t.y])
                d[t.x - 1][t.y][(t.st + 1) % 2] = t.st + 1, q.push({t.x - 1, t.y, t.st + 1});
            if (t.y > 1 && d[t.x][t.y - 1][(t.st + 1) % 2] > t.st + 1 && a[t.x][t.y - 1] < a[t.x][t.y])
                d[t.x][t.y - 1][(t.st + 1) % 2] = t.st + 1, q.push({t.x, t.y - 1, t.st + 1});
            if (t.x < n && d[t.x + 1][t.y][(t.st + 1) % 2] > t.st + 1 && a[t.x + 1][t.y] < a[t.x][t.y])
                d[t.x + 1][t.y][(t.st + 1) % 2] = t.st + 1, q.push({t.x + 1, t.y, t.st + 1});
            if (t.y < n && d[t.x][t.y + 1][(t.st + 1) % 2] > t.st + 1 && a[t.x][t.y + 1] < a[t.x][t.y])
                d[t.x][t.y + 1][(t.st + 1) % 2] = t.st + 1, q.push({t.x, t.y + 1, t.st + 1});
        }
    }
    cout << -1;
    return 0;
}