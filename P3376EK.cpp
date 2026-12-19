/*
 * @FilePath: \c++\P3376EK.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-05 14:51:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 205, M = 5005;
int n, m, s, t, u, v, w;
struct Edmonds_Karp
{
    int hd[N], cnt = 1, nxt[M << 1], to[M << 1], lm[M << 1], b[N], bn[N];
    void ade(int u, int v, int w)
    {
        nxt[++cnt] = hd[u], hd[u] = cnt, to[cnt] = v, lm[cnt] = w;
        nxt[++cnt] = hd[v], hd[v] = cnt, to[cnt] = u, lm[cnt] = 0;
    }
    int maxflow(int s, int t)
    {
        int res = 0;
        while (1)
        {
            memset(b, -1, sizeof(b)), b[s] = 1e18;
            queue<int> q;
            q.push(s);
            while (!q.empty())
            {
                int tp = q.front();
                q.pop();
                for (int i = hd[tp]; i > 0; i = nxt[i])
                {
                    if (lm[i] > 0 && b[to[i]] == -1)
                        b[to[i]] = min(lm[i], b[tp]), bn[to[i]] = i, q.push(to[i]);
                }
            }
            if (b[t] == -1)
                return res;
            res += b[t];
            for (int i = t; i != s; i = to[bn[i] ^ 1])
                lm[bn[i]] -= b[t], lm[bn[i] ^ 1] += b[t];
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