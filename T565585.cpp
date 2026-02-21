/*
 * @FilePath: \c++\T565585.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-07 17:33:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9 + 7;
struct Node
{
    int v, w;
};
int n, q, u, v, w, dep[100005], fa[100005][25], maxx[100005][25], minn[100005][25];
vector<Node> mp[100005];
void dfs(int x, int f, int w)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    minn[x][0] = maxx[x][0] = w;
    for (int i = 1; i <= 20; i++)
    {
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
        minn[x][i] = min(minn[fa[x][i - 1]][i - 1], minn[x][i - 1]);
        maxx[x][i] = max(maxx[fa[x][i - 1]][i - 1], maxx[x][i - 1]);
    }
    for (auto [v, w] : mp[x])
        if (v != f)
            dfs(v, x, w);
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
int gmin(int x, int u)
{
    int ans = INF;
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[u])
            ans = min(ans, minn[x][i]), x = fa[x][i];
    return ans;
}
int gmax(int x, int u)
{
    int ans = 0;
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[u])
            ans = max(ans, maxx[x][i]), x = fa[x][i];
    return ans;
}
signed main()
{
    cin >> n >> q;
    for (int i = 1; i < n; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dfs(1, 0, 0);
    while (q--)
    {
        cin >> u >> v;
        w = lca(u, v);
        cout << max(gmax(u, w), gmax(v, w)) << " " << min(gmin(u, w), gmin(v, w)) << "\n";
    }
    return 0;
}