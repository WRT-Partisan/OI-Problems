/*
 * @FilePath: \c++\ABC431E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 20:41:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
struct Node
{
    int x, y, f, dis;
    bool operator<(const Node &a) const { return this->dis > a.dis; }
};
// 0:up,1:right,2:down,3:left
int t, n, m, fx[4] = {-1, 0, 1, 0}, fy[4] = {0, 1, 0, -1}, ans;
int f[3][4] = {{0, 1, 2, 3}, {3, 2, 1, 0}, {1, 0, 3, 2}};
string s;
priority_queue<Node> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        while (!q.empty())
            q.pop();
        ans = INF, cin >> n >> m;
        vector<vector<int>> mp(n + 1, vector<int>(m + 1));
        vector<vector<vector<int>>> dis(n + 1, vector<vector<int>>(m + 1, vector<int>(4, INF)));
        for (int i = 1; i <= n; i++)
        {
            cin >> s;
            for (int j = 0; j < m; j++)
            {
                if (s[j] == 'A')
                    mp[i][j + 1] = 0;
                else if (s[j] == 'B')
                    mp[i][j + 1] = 1;
                else if (s[j] == 'C')
                    mp[i][j + 1] = 2;
            }
        }
        dis[1][1][1] = 0, q.push({1, 1, 1, 0});
        while (!q.empty())
        {
            Node t = q.top();
            q.pop();
            if (t.dis != dis[t.x][t.y][t.f])
                continue;
            if (t.x == n && t.y == m)
            {
                if (f[mp[t.x][t.y]][t.f] == 1)
                    ans = min(ans, t.dis);
                else
                    ans = min(ans, t.dis + 1);
            }
            for (int i = 0; i < 3; i++)
            {
                int tmp = (i == mp[t.x][t.y] ? 0 : 1) + t.dis;
                int fn = f[i][t.f], nx = t.x + fx[fn], ny = t.y + fy[fn];
                if (nx > 0 && ny > 0 && nx <= n && ny <= m && dis[nx][ny][fn] > tmp)
                    dis[nx][ny][fn] = tmp, q.push({nx, ny, fn, tmp});
            }
        }
        cout << ans << "\n";
    }
    return 0;
}