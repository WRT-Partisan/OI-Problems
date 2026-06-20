/*
 * @FilePath: \c++\CF1763F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-06 14:19:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, q, u[400005], v[400005], x, y, a[400005], low[400005], dfn[400005], tar, st[400005], top, cnt, f[400005][21], dep[400005], s[400005];
vector<int> rs_mp[400005], mp[400005];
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
    dep[x] = dep[fa] + 1, f[x][0] = fa, s[x] = s[fa] + a[x];
    for (int i = 1; i <= 20; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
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
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u[i] >> v[i], mp[u[i]].push_back(v[i]), mp[v[i]].push_back(u[i]);
    init(), dfs(1, 0);
    for (int i = 1; i <= m; i++)
    {
        if (f[u[i]][0] == f[v[i]][0])
            a[f[u[i]][0]] += rs_mp[f[u[i]][0]].size() > 2;
        else if (f[f[u[i]][0]][0] == v[i])
            a[f[u[i]][0]] += rs_mp[f[u[i]][0]].size() > 2;
        else if (f[f[v[i]][0]][0] == u[i])
            a[f[v[i]][0]] += rs_mp[f[v[i]][0]].size() > 2;
    }
    dfs(1, 0);
    cin >> q;
    while (q--)
    {
        cin >> x >> y;
        int c = lca(x, y);
        cout << s[x] + s[y] - 2 * s[c] + a[c] << "\n";
    }
    return 0;
}