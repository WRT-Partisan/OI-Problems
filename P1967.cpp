/*
 * @FilePath: \c++\P1967.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-16 16:32:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[500005];
int n, m, q, x, y, cnt, f[20005], v[200005], dep[20005], fa[20005][30];
vector<int> mp[20005];
bool cmp(Node a, Node b) { return a.w > b.w; }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void kt()
{
    iota(f + 1, f + n * 2 + 1, 1);
    sort(e + 1, e + m + 1, cmp);
    cnt = n;
    for (int i = 1; i <= m && cnt < n * 2 - 1; i++)
    {
        int x = f[find(e[i].u)], y = f[find(e[i].v)];
        if (x != y)
        {
            f[x] = f[y] = ++cnt;
            v[cnt] = e[i].w;
            mp[cnt].push_back(x);
            mp[cnt].push_back(y);
        }
    }
}
void dfs(int x, int ft)
{
    dep[x] = dep[ft] + 1, fa[x][0] = ft;
    for (int i = 1; i <= 20; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i != ft)
            dfs(i, x);
}
int lca(int x, int y)
{
    if (find(x) != find(y))
        return -1;
    if (dep[x] < dep[y])
        swap(x, y);
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[y])
            x = fa[x][i];
    if (x == y)
        return x;
    for (int i = 20; i >= 0; i--)
        if (fa[x][i] != fa[y][i])
            x = fa[x][i], y = fa[y][i];
    return fa[x][0];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;
    kt();
    for (int i = 1; i <= cnt; i++)
        if (find(i) == i)
            dfs(i, 0);
    cin >> q;
    while (q--)
        cin >> x >> y, cout << (lca(x, y) == -1 ? -1 : v[lca(x, y)]) << "\n";
    return 0;
}