/*
 * @FilePath: \c++\CF191C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-08 09:24:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, id;
};
int n, k, u, v, dep[100005], fa[100005][25], cf[100005], e[100005];
vector<Node> mp[100005];
void dfs(int x, int f)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    for (int i = 1; i <= 20; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i.v != f)
            dfs(i.v, x);
}
int lca(int x, int y)
{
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
int dp(int x, int f, int id)
{
    e[id] = cf[x];
    for (auto i : mp[x])
        if (i.v != f)
            e[id] += dp(i.v, x, i.id);
    return e[id];
}
signed main()
{
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back({v, i}), mp[v].push_back({u, i});
    dfs(1, 0);
    cin >> k;
    while (k--)
        cin >> u >> v, cf[lca(u, v)] -= 2, cf[u]++, cf[v]++;
    dp(1, 0, 0);
    for (int i = 1; i < n; i++)
        cout << e[i] << " ";
    return 0;
}