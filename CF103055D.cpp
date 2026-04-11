/*
 * @FilePath: \c++\CF103055D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-02 16:06:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Edge
{
    int u, v, w;
} e[200005];
int n, m, u, v, w, q, lg[200005], mx, d[200004][40], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        lg[i] = lg[i >> 1] + 1;
    mx = lg[n];
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, e[i] = {min(u, v), max(u, v), w};
    memset(d, 0x3f, sizeof(d));
    for (int i = 1; i <= n; i++)
        d[i][0] = 0;
    for (int _ = 0; _ < mx; _++)
    {
        for (int i = 1; i <= m; i++)
        {
            u = e[i].u, v = e[i].v, w = e[i].w;
            for (int j = 0; j < lg[u]; j++)
            {
                if (d[u][j] < INF && d[v][j + lg[v] - lg[u]] > d[u][j] + w)
                    d[v][j + lg[v] - lg[u]] = d[u][j] + w;
                if (d[v][j + lg[v] - lg[u]] < INF && d[u][j] > d[v][j + lg[v] - lg[u]] + w)
                    d[u][j] = d[v][j + lg[v] - lg[u]] + w;
            }
        }
        for (int i = 2; i <= n; i++)
        {
            for (int j = 1; j < lg[i]; j++)
                if (d[i][1] < INF && d[i >> 1][j - 1] < INF && d[i][j] > d[i][1] + d[i >> 1][j - 1])
                    d[i][j] = d[i][1] + d[i >> 1][j - 1];
            for (int j = 0; j < lg[i >> 1]; j++)
            {
                if (d[i][1] < INF && d[i][j + 1] < INF && d[i >> 1][j] > d[i][1] + d[i][j + 1])
                    d[i >> 1][j] = d[i][1] + d[i][j + 1];
            }
        }
    }
    cin >> q;
    while (q--)
    {
        cin >> u >> v, ans = INF;
        for (int f = u; f; f >>= 1)
        {
            if (lg[u] - lg[f] < 0 || lg[u] - lg[f] >= lg[u] || d[u][lg[u] - lg[f]] >= INF)
                continue;
            if (lg[f] > lg[v] || (v >> (lg[v] - lg[f])) != f || d[v][lg[v] - lg[f]] >= INF)
                continue;
            ans = min(ans, d[u][lg[u] - lg[f]] + d[v][lg[v] - lg[f]]);
        }
        cout << (ans = INF ? -1 : ans) << "\n";
    }
    return 0;
}