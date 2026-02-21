/*
 * @FilePath: \c++\T370407.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-07 17:59:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w;
};
int n, q, u, v, w, dep[100005], fa[100005][25], c[100005][25];
vector<Node> mp[100005];
void dfs(int x, int f, int w)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    c[x][0] = 1 << (w - 1);
    for (int i = 1; i <= 20; i++)
    {
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
        c[x][i] = c[fa[x][i - 1]][i - 1] | c[x][i - 1];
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
int gcolor(int x, int u)
{
    int ans = 0;
    for (int i = 20; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[u])
            ans |= c[x][i], x = fa[x][i];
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
        int sum = gcolor(u, w) | gcolor(v, w), ans = 0;
        while (sum > 0)
            ans += sum & 1, sum >>= 1;
        cout << ans << "\n";
    }
    return 0;
}