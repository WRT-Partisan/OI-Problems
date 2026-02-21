/*
 * @FilePath: \c++\P1251.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 16:08:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x7f7f7f7f7f7f7f7f;
struct Node
{
    int u, v, w, c;
};
int n, u, st, tl, mn, dk, mk, dm, mm, cur[4005], dis[4005], ans, h[4005], p[4005], ps[4005];
bool book[4005];
vector<Node> e;
vector<int> mp[4005];
queue<int> q;
void ade(int u, int v, int w, int c)
{
    mp[u].push_back(e.size()), e.push_back({u, v, w, c});
    mp[v].push_back(e.size()), e.push_back({v, u, 0, -c});
}
bool SPFA()
{
    memset(dis, 0x7f, sizeof(dis));
    memset(book, true, sizeof(book));
    while (!q.empty())
        q.pop();
    dis[st] = 0, book[st] = 0, q.push(st);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        book[t] = 1;
        for (auto i : mp[t])
        {
            if (e[i].w && dis[e[i].v] > dis[t] + e[i].c)
            {
                dis[e[i].v] = dis[t] + e[i].c, ps[e[i].v] = t, cur[e[i].v] = i, p[e[i].v] = min(p[t], e[i].c);
                if (book[e[i].v])
                    q.push(e[i].v), book[e[i].v] = 0;
            }
        }
    }
    return dis[tl] < INF;
}
int dinic()
{
    int res = 0;
    while (SPFA())
    {
        res += p[tl] * dis[tl];
        for (int i = tl; i != st; i = ps[i])
            e[cur[i]].c -= p[tl], e[cur[i] ^ 1].c += p[tl];
    }
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, st = 0, tl = n * 2 + 1;
    for (int i = 1; i <= n; i++)
        cin >> u, ade(st, i, u, 0), ade(i + n, tl, u, 0);
    cin >> mn >> dk >> mk >> dm >> mm;
    for (int i = 1; i <= n; i++)
    {
        if (i + 1 <= n)
            ade(i, i + 1, INF, 0);
        if (i + dk <= n)
            ade(i, i + n + dk, INF, mk);
        if (i + dm <= n)
            ade(i, i + n + dm, INF, mm);
        ade(st, i + n, INF, mn);
    }
    cout << dinic();
    return 0;
}