/*
 * @FilePath: \c++\P3153.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-21 14:38:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x7f7f7f7f7f7f7f7f;
struct Node
{
    int u, v, w, f;
};
int n, k, l, r, mid, dep[205], pre[205];
bool book[205];
char c[55][55];
vector<Node> e;
vector<int> mp[205];
void buildmap(int a)
{
    memset(pre, 0, sizeof(pre));
    e.clear();
    for (int i = 0; i < 205; i++)
        mp[i].clear();
    for (int i = 1; i <= n; i++)
    {
        e.push_back({0, i, a, 0});
        mp[0].push_back(e.size() - 1);
        e.push_back({i, 0, 0, 0});
        mp[i].push_back(e.size() - 1);
        e.push_back({i, i + n, k, 0});
        mp[i].push_back(e.size() - 1);
        e.push_back({i + n, i, 0, 0});
        mp[i + n].push_back(e.size() - 1);
        e.push_back({i + n * 2, n * 4 + 1, a, 0});
        mp[i + n * 2].push_back(e.size() - 1);
        e.push_back({n * 4 + 1, i + n * 2, 0, 0});
        mp[n * 4 + 1].push_back(e.size() - 1);
        e.push_back({i + n * 3, i + n * 2, k, 0});
        mp[i + n * 3].push_back(e.size() - 1);
        e.push_back({i + n * 2, i + n * 3, 0, 0});
        mp[i + n * 2].push_back(e.size() - 1);
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (c[i][j] == 'Y')
            {
                e.push_back({i, j + n * 2, 1, 0});
                mp[i].push_back(e.size() - 1);
                e.push_back({j + n * 2, i, 0, 0});
                mp[j + n * 2].push_back(e.size() - 1);
            }
            else if (c[i][j] == 'N')
            {
                e.push_back({i + n, j + n * 3, 1, 0});
                mp[i + n].push_back(e.size() - 1);
                e.push_back({j + n * 3, i + n, 0, 0});
                mp[j + n * 3].push_back(e.size() - 1);
            }
        }
    }
}
bool bfs(int s, int t)
{
    memset(dep, 0x7f, sizeof(dep));
    memset(book, 0, sizeof(book));
    queue<int> q;
    q.push(s);
    dep[s] = 0;
    book[s] = 1;
    while (!q.empty())
    {
        int tmp = q.front();
        q.pop();
        pre[tmp] = mp[tmp][0];
        for (auto i : mp[tmp])
        {
            if (dep[e[i].v] > dep[tmp] + 1 && e[i].w - e[i].f > 0)
            {
                dep[e[i].v] = dep[tmp] + 1;
                if (book[e[i].v] == 0)
                    book[e[i].v] = 1, q.push(e[i].v);
            }
        }
    }
    return dep[t] != INF;
}
int dfs(int x, int flow = INF)
{
    if (x == n * 4 + 1)
        return flow;
    for (auto i : mp[x])
    {
        i = max(i, pre[x]);
        pre[x] = i;
        int fl;
        if (e[i].w - e[i].f > 0 && dep[e[i].v] == dep[x] + 1)
        {
            if (fl = dfs(e[i].v, min(flow, e[i].w - e[i].f)))
            {
                e[i].f += fl;
                e[i ^ 1].f -= fl;
                return fl;
            }
            else
                dep[e[i].v] = -1;
        }
    }
    return 0;
}
int dinic(int s, int t)
{
    int ans = 0, fl = 0;
    while (bfs(s, t))
        while (fl = dfs(s))
            ans += fl;
    return ans;
}
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> c[i][j];
    l = 0, r = n;
    while (l + 1 < r)
    {
        mid = (l + r) / 2;
        buildmap(mid);
        if (dinic(0, n * 4 + 1) >= n * mid)
            l = mid;
        else
            r = mid;
    }
    buildmap(r);
    printf("%lld", dinic(0, n * 4 + 1) == r * n ? r : l);
    return 0;
}