/*
 * @FilePath: \c++\CF1749E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 10:51:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
const int dx[4] = {0, 0, 1, -1}, dy[4] = {1, -1, 0, 0};
int t, n, m, dis[800005], ed, pre[800005];
bool book[800005];
vector<string> grid;
vector<pair<int, int>> g[800005];
deque<int> q;
int encode(int x, int y) { return x * m + y + 1; }
auto decode(int x) { return make_pair((x - 1) / m, (x - 1) % m); }
bool valid(int x, int y) { return 0 <= x && x < n && 0 <= y && y < m; }
bool clean(int x, int y)
{
    if (!valid(x, y))
        return 0;
    for (int d = 0; d < 4; d++)
    {
        int nx = x + dx[d], ny = y + dy[d];
        if (valid(nx, ny) && grid[nx][ny] == '#')
            return 0;
    }
    return 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        grid.clear();
        for (int i = 0; i <= n * m; i++)
            g[i].clear();
        while (!q.empty())
            q.pop_back();
        memset(dis, 0x3f, sizeof(dis));
        memset(book, 0, sizeof(book));
        cin >> n >> m;
        grid.resize(n);
        for (int i = 0; i < n; i++)
            cin >> grid[i];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                int u = encode(i, j);
                if (clean(i - 1, j + 1))
                    g[u].push_back({encode(i - 1, j + 1), grid[i - 1][j + 1] == '.'});
                if (clean(i + 1, j + 1))
                    g[u].push_back({encode(i + 1, j + 1), grid[i + 1][j + 1] == '.'});
                if (clean(i + 1, j - 1))
                    g[u].push_back({encode(i + 1, j - 1), grid[i + 1][j - 1] == '.'});
                if (clean(i - 1, j - 1))
                    g[u].push_back({encode(i - 1, j - 1), grid[i - 1][j - 1] == '.'});
            }
        }
        for (int i = 0; i < n; i++)
            if (clean(i, 0))
                g[0].push_back({encode(i, 0), grid[i][0] == '.'});
        q.push_back(0), dis[0] = 0;
        while (!q.empty())
        {
            int t = q.front();
            q.pop_front();
            if (book[t])
                continue;
            book[t] = 1;
            for (auto i : g[t])
            {
                if (dis[i.first] > dis[t] + i.second)
                {
                    dis[i.first] = dis[t] + i.second, pre[i.first] = t;
                    if (i.second == 0)
                        q.push_front(i.first);
                    else
                        q.push_back(i.first);
                }
            }
        }
        ed = encode(0, m - 1);
        for (int i = 0; i < n; i++)
        {
            int t = encode(i, m - 1);
            if (dis[t] < dis[ed])
                ed = t;
        }
        if (dis[ed] >= INF)
            cout << "NO\n";
        else
        {
            cout << "YES\n";
            for (int i = ed; i != 0; i = pre[i])
            {
                auto [x, y] = decode(i);
                grid[x][y] = '#';
            }
            for (int i = 0; i < n; i++)
                cout << grid[i] << "\n";
        }
    }
    return 0;
}