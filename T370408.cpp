/*
 * @FilePath: \c++\T370408.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-07 18:09:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f, NINF = -1;
struct Node
{
    int v, w;
} a1, a2;
int n, q, u, v, w, dep[100005], fa[100005][25], maxx[100005][25], minx[100005][25], maxn[100005][25], minn[100005][25];
vector<Node> mp[100005];
void dfs(int x, int f, int w)
{
    dep[x] = dep[f] + 1;
    fa[x][0] = f;
    maxx[x][0] = minx[x][0] = w;
    minn[x][0] = INF;
    maxn[x][0] = -1;
    if (x == 1)
        minx[x][0] = INF, maxx[x][0] = -1;
    for (int i = 1; i <= 20; i++)
    {
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
        vector<int> tmp = {minx[fa[x][i - 1]][i - 1], minx[x][i - 1], minn[fa[x][i - 1]][i - 1], minn[x][i - 1]};
        sort(tmp.begin(), tmp.end());
        minx[x][i] = tmp[0], minn[x][i] = tmp[1];
        tmp = {maxx[fa[x][i - 1]][i - 1], maxx[x][i - 1], maxn[fa[x][i - 1]][i - 1], maxn[x][i - 1]};
        sort(tmp.begin(), tmp.end(), greater<int>());
        maxx[x][i] = tmp[0], maxn[x][i] = tmp[1];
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
Node gmax(int x, int u)
{
    Node ans = {0, -1};
    for (int i = 20; i >= 0; i--)
    {
        if (dep[fa[x][i]] < dep[u])
            continue;
        vector<int> tmp = {ans.v, ans.w, maxx[x][i], maxn[x][i]};
        sort(tmp.begin(), tmp.end(), greater<int>());
        ans = {tmp[0], tmp[1]};
        x = fa[x][i];
    }
    return ans;
}
Node gmin(int x, int u)
{
    Node ans = {INF, INF};
    for (int i = 20; i >= 0; i--)
    {
        if (dep[fa[x][i]] < dep[u])
            continue;
        vector<int> tmp = {ans.v, ans.w, minx[x][i], minn[x][i]};
        sort(tmp.begin(), tmp.end());
        ans = {tmp[0], tmp[1]};
        x = fa[x][i];
    }
    return ans;
}
signed main()
{
    cin >> n >> q;
    for (int i = 1; i < n; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    memset(minx, 0x3f, sizeof(minx));
    memset(minn, 0x3f, sizeof(minn));
    memset(maxx, -1, sizeof(maxx));
    memset(maxn, -1, sizeof(maxn));
    dfs(1, 0, 0);
    while (q--)
    {
        cin >> u >> v;
        w = lca(u, v);
        a1 = gmax(u, w), a2 = gmax(v, w);
        vector<int> tmp = {a1.v, a1.w, a2.v, a2.w};
        sort(tmp.begin(), tmp.end(), greater<int>());
        cout << tmp[1] << " ";
        a1 = gmin(u, w), a2 = gmin(v, w);
        tmp = {a1.v, a1.w, a2.v, a2.w};
        sort(tmp.begin(), tmp.end());
        cout << tmp[1] << "\n";
    }
    return 0;
}