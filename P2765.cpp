/*
 * @FilePath: \c++\P2765.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-12 13:36:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, ans, p[1000005], rd[1000005];
bool check(int x) { return (int)sqrt(x) * (int)sqrt(x) == x; }
struct Dinic
{
    int hd[6005], d[6005], cur[6005], cnt = 1, nxt[1000005], lm[1000005], to[1000005];
    inline void ade(int u, int v, int w)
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
            int c = min(res, lm[i]), v = to[i];
            if (d[x] + 1 == d[v] && c > 0)
            {
                int w = dfs(v, c, t);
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
    void adn(int x)
    {
        ade(1, x * 2 + 1, 1), ade(x * 2 + 2, 2, 1);
        for (int i = 1; i < x; i++)
            if (check(x + i))
                ade(i * 2 + 1, x * 2 + 2, 1);
    }
    int get_ans()
    {
        int fl = 0;
        for (int i = 1; 1; i++)
        {
            adn(i), fl += maxflow(1, 2);
            if (i - fl > n)
                return i - 1;
        }
    }
    void get_edge()
    {
        for (int i = 1; i <= ans; i++)
            for (int j = hd[i * 2 + 1]; j > 0; j = nxt[j])
                if (lm[j] == 0 && to[j] > 2)
                    p[i] = to[j] / 2 - 1, rd[to[j] / 2 - 1]++;
    }
} mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, ans = mp.get_ans(), cout << ans << "\n";
    mp.get_edge();
    for (int i = 1; i <= ans; i++)
    {
        if (rd[i] == 0)
        {
            int w = i;
            while (w > 0)
                cout << w << " ", w = p[w];
            cout << "\n";
        }
    }
    return 0;
}