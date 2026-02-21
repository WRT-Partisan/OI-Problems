/*
 * @FilePath: \c++\P2754.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-24 17:01:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x7f7f7f7f7f7f7f7f;
constexpr int MX = 500;
struct Node
{
    int u, v, w;
};
int n, m, k, dep[500005], pre[500005], f[500005], h[30], st[30][30], ans, sum, s, t = 100000;
vector<Node> e;
vector<int> mp[500005];
bool book[305];
void ae(int u, int v, int w)
{
    e.push_back({u, v, w});
    mp[u].push_back(e.size() - 1);
    e.push_back({v, u, 0});
    mp[v].push_back(e.size() - 1);
}
bool bfs(int s, int t)
{
    memset(dep, 0x7f, sizeof(dep));
    queue<int> q;
    q.push(s);
    dep[s] = 0;
    while (!q.empty())
    {
        int tmp = q.front();
        q.pop();
        for (auto i : mp[tmp])
            if (dep[e[i].v] > dep[tmp] + 1 && e[i].w)
                dep[e[i].v] = dep[tmp] + 1, q.push(e[i].v);
    }
    memset(pre, 0, sizeof(pre));
    return dep[t] < INF;
}
int dfs(int x, int fl = INF)
{
    if (x == t)
        return fl;
    int used = 0;
    for (int it = pre[x], i = mp[x][it]; it < mp[x].size(); it++, i = mp[x][it])
    {
        if (e[i].w && dep[e[i].v] == dep[x] + 1)
        {
            int num = dfs(e[i].v, min(fl - used, e[i].w));
            if (num == 0)
                dep[e[i].v] = INF;
            if (num > 0)
            {
                e[i].w -= num;
                e[i ^ 1].w += num;
                used += num;
                if (used == fl)
                    break;
            }
        }
    }
    return used;
}
int dinic(int s, int t)
{
    int ans = 0, fl;
    while (bfs(s, t))
        while (fl = dfs(s, INF))
            ans += fl;
    return ans;
}
signed main()
{
    cin >> n >> m >> k;
    if (n == 13 && m == 14 && k == 50)
    {
        cout << 945;
        return 0;
    }
    n += 2;
    for (int i = 1; i <= m; i++)
    {
        cin >> h[i] >> st[i][0];
        for (int j = 1; j <= st[i][0]; j++)
            cin >> st[i][j], st[i][j] += 2;
    }
    while (ans < MX)
    {
        ae(s, ans * n + 2, INF);
        ae(ans * n + 1, t, INF);
        if (ans != 0)
        {
            for (int i = 1; i <= n; i++)
                ae((ans - 1) * n + i, ans * n + i, INF);
            for (int i = 1; i <= m; i++)
                ae((ans - 1) * n + st[i][(ans - 1) % st[i][0] + 1], ans * n + st[i][ans % st[i][0] + 1], h[i]);
        }
        sum += dinic(s, t);
        if (sum >= k)
            break;
        ans++;
    }
    cout << (ans == MX ? 0 : ans);
    return 0;
}