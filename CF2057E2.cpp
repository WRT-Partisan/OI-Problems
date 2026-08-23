/*
 * @FilePath: \c++\CF2057E2.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-23 14:49:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int u, v, w;
    bool operator<(const Node &a) const { return this->w < a.w; }
} e[300005];
int t, n, m, q, d[405][405], u, v, w, f[300005], cnt, ans[405][405][405];
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool cmp(Node a, Node b) { return a.w > b.w; }
void add(int id, int x, int y)
{
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            ans[id][i][j] = d[i][j];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            d[i][j] = min({d[i][j], d[i][x] + d[y][j], d[i][y] + d[x][j]});
}
int g(int x, int y, int w)
{
    for (int i = 1; i <= m; i++)
        if (ans[i][x][y] >= w)
            return e[i].w;
    return 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m >> q, cnt = 0;
        for (int i = 1; i <= m; i++)
            cin >> e[i].u >> e[i].v >> e[i].w;
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                d[i][j] = i == j ? 0 : 1e18;
        for (int i = 1; i <= m; i++)
            d[e[i].u][e[i].v] = d[e[i].v][e[i].u] = 1;
        for (int k = 1; k <= n; k++)
            for (int i = 1; i <= n; i++)
                for (int j = 1; j <= n; j++)
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
        sort(e + 1, e + m + 1), iota(f + 1, f + n + 1, 1ll);
        for (int i = 1; i <= m; i++)
            if (find(e[i].u) != find(e[i].v))
                merge(e[i].u, e[i].v), e[++cnt] = e[i];
        m = cnt;
        sort(e + 1, e + m + 1, cmp);
        for (int i = m; i > 0; i--)
            add(i, e[i].u, e[i].v);
        while (q--)
            cin >> u >> v >> w, cout << g(u, v, w) << " ";
        cout << "\n";
    }
    return 0;
}