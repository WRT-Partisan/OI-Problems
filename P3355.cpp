/*
 * @FilePath: \c++\P3355.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-19 13:48:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
int n, m, b[205][205], x, y, fx[8] = {1, 1, 2, 2, -1, -1, -2, -2}, fy[8] = {2, -2, 1, -1, 2, -2, 1, -1};
struct Dinic
{
    int hd[100005], cnt = 1, nxt[5000005], to[5000005], lm[5000005], cur[100005], d[100005];
    void ade(int u, int v, int w)
    {
        nxt[++cnt] = hd[u], hd[u] = cnt, to[cnt] = v, lm[cnt] = w;
        nxt[++cnt] = hd[v], hd[v] = cnt, to[cnt] = u, lm[cnt] = 0;
    }
    int dfs(int x, int res, int t)
    {
        if (x == t)
            return res;
        int fl = 0;
        for (int i = cur[x]; i > 0 && res > 0; i = nxt[i])
        {
            cur[x] = i;
            int c = min(res, lm[i]);
            if (d[x] + 1 == d[to[i]] && c > 0)
            {
                int w = dfs(to[i], c, t);
                fl += w, res -= w, lm[i] -= w, lm[i ^ 1] += w;
            }
        }
        if (fl == 0)
            d[x] = -1;
        return fl;
    }
    int maxflow(int s, int t)
    {
        int res = 0;
        while (1)
        {
            memcpy(cur, hd, sizeof(hd)), memset(d, -1, sizeof(d)), d[s] = 0;
            queue<int> q({s});
            while (!q.empty())
            {
                int x = q.front();
                q.pop();
                for (int i = hd[x]; i > 0; i = nxt[i])
                {
                    if (d[to[i]] == -1 && lm[i] > 0)
                        d[to[i]] = d[x] + 1, q.push(to[i]);
                }
            }
            if (d[t] == -1)
                return res;
            res += dfs(s, 1e18, t);
        }
    }
} mp;
int g(int x, int y) { return (x - 1) * n + y + 1; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> x >> y, b[x][y] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (b[i][j])
                continue;
            if ((i + j) % 2)
            {
                mp.ade(1, g(i, j), 1);
                for (int k = 0; k < 8; k++)
                {
                    int xx = i + fx[k], yy = j + fy[k];
                    if (xx > 0 && xx <= n && yy > 0 && yy <= n && !b[xx][yy])
                        mp.ade(g(i, j), g(xx, yy), INF);
                }
            }
            else
                mp.ade(g(i, j), n * n + 2, 1);
        }
    }
    cout << n * n - m - mp.maxflow(1, n * n + 2);
    return 0;
}