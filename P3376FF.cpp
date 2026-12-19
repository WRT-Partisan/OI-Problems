/*
 * @FilePath: \c++\P3376FF.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-30 13:45:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 205, M = 5005;
int n, m, s, t, u, v, w;
struct Ford_Fulkerson
{
    int hd[N], cnt = 1, nxt[M << 1], to[M << 1], lm[M << 1], b[N];
    void ade(int u, int v, int w)
    {
        nxt[++cnt] = hd[u], hd[u] = cnt, to[cnt] = v, lm[cnt] = w;
        nxt[++cnt] = hd[v], hd[v] = cnt, to[cnt] = u, lm[cnt] = 0;
    }
    int dfs(int x, int fl, int t)
    {
        if (x == t)
            return fl;
        b[x] = 1;
        for (int i = hd[x]; i > 0; i = nxt[i])
        {
            int v = to[i];
            if (!b[v] && lm[i])
            {
                int w = dfs(v, min(fl, lm[i]), t);
                if (w)
                    return lm[i] -= w, lm[i ^ 1] += w, w;
            }
        }
        return 0;
    }
    int maxflow(int s, int t)
    {
        int res = 0;
        while (1)
        {
            memset(b, 0, sizeof(b));
            int fl = dfs(s, 1e18, t);
            if (!fl)
                return res;
            res += fl;
        }
        return res;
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