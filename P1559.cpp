/*
 * @FilePath: \c++\P1559.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-22 15:02:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int u, v, w, c;
};
int n, a[25][25], b, dep[45], dis[45], book[45], ans, cur[45];
vector<Node> e;
vector<int> mp[45];
void ade(int u, int v, int w, int c)
{
    mp[u].push_back(e.size()), e.push_back({u, v, w, c});
    mp[v].push_back(e.size()), e.push_back({v, u, 0, -c});
}
bool SPFA()
{
    fill(dis, dis + 45, -INF);
    memset(book, 0, sizeof(book));
    queue<int> q({0});
    book[0] = 1, dis[0] = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), book[t] = 0;
        for (auto i : mp[t])
        {
            if (e[i].w && dis[e[i].v] < dis[t] + e[i].c)
            {
                dis[e[i].v] = dis[t] + e[i].c;
                if (!book[e[i].v])
                    book[e[i].v] = 1, q.push(e[i].v);
            }
        }
    }
    memset(cur, 0, sizeof(cur));
    return dis[n * 2 + 1] > -INF;
}
int dfs(int x, int fl = INF)
{
    if (x == n * 2 + 1)
        return fl;
    int res = 0;
    book[x] = 1;
    for (auto i : mp[x])
    {
        i = cur[x] = max(i, cur[x]);
        if (e[i].w && dis[e[i].v] == dis[x] + e[i].c && !book[e[i].v])
        {
            int flow = dfs(e[i].v, min(fl, e[i].w));
            e[i].w -= flow, e[i ^ 1].w += flow;
            res += flow, fl -= flow;
            ans += flow * e[i].c;
            if (!fl)
                break;
        }
    }
    book[x] = 0;
    return res;
}
int dinic()
{
    int res = 0, fl;
    while (SPFA())
        while (fl = dfs(0, INF))
            res += fl;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        ade(0, i, 1, 0), ade(i + n, n * 2 + 1, 1, 0);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> b, ade(j, i + n, 1, a[j][i] * b);
    dinic();
    cout << ans;
    return 0;
}