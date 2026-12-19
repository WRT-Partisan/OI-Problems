/*
 * @FilePath: \c++\P3376d.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-05 15:13:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 205, M = 5005;
int n, m, s, t, u, v, w;
struct Dinic
{
    int hd[N], cnt = 1, nxt[M << 1], to[M << 1], lm[M << 1], cur[N], d[N];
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
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> s >> t;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp.ade(u, v, w);
    cout << mp.maxflow(s, t);
    return 0;
}