/*
 * @FilePath: \c++\P4320.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 14:50:04
 */
#include <bits/stdc++.h>
using namespace std;
int n, m, u, v, q, low[1000005], dfn[1000005], tar, st[1000005], top, cnt, f[1000005][21], dep[1000005], s[1000005][21];
vector<int> rs_mp[1000005], mp[1000005];
void rs_add(int x, int y) { rs_mp[x].push_back(y), rs_mp[y].push_back(x); }
void rs_tarjan(int x, int f)
{
    low[x] = dfn[x] = ++tar, st[++top] = x;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        if (!dfn[i])
        {
            rs_tarjan(i, x);
            low[x] = min(low[x], low[i]);
            if (low[i] >= dfn[x])
            {
                rs_add(x, ++cnt);
                do
                {
                    rs_add(st[top], cnt);
                } while (st[top--] != i);
            }
        }
        else
            low[x] = min(low[x], dfn[i]);
    }
}
void init()
{
    cnt = n;
    for (int i = 1; i <= n; i++)
        if (!dfn[i])
            rs_tarjan(i, 0);
}
void dfs(int x, int fa)
{
    dep[x] = dep[fa] + 1, f[x][0] = fa, s[x][0] = (x <= n);
    for (int i = 1; i <= 20; i++)
        f[x][i] = f[f[x][i - 1]][i - 1], s[x][i] = s[f[x][i - 1]][i - 1] + s[x][i - 1];
    for (auto i : rs_mp[x])
        if (i != fa)
            dfs(i, x);
}
int lca(int x, int y)
{
    if (dep[x] < dep[y])
        swap(x, y);
    for (int i = 20; i >= 0; i--)
        if (dep[f[x][i]] >= dep[y])
            x = f[x][i];
    if (x == y)
        return x;
    for (int i = 20; i >= 0; i--)
        if (f[x][i] != f[y][i])
            x = f[x][i], y = f[y][i];
    return f[x][0];
}
int gans(int x, int u)
{
    if (x == u)
        return 0;
    int res = 0;
    for (int i = 20; i >= 0; i--)
        if (dep[f[x][i]] > dep[u])
            res += s[x][i], x = f[x][i];
    res += (x <= n);
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    init(), dfs(1, 0);
    cin >> q;
    while (q--)
    {
        cin >> u >> v;
        int c = lca(u, v);
        cout << gans(u, c) + gans(v, c) + (c <= n) << "\n";
    }
    return 0;
}