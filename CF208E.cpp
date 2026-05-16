/*
 * @FilePath: \c++\CF208E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 14:30:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int h, id;
};
int n, m, u, h, lp[100005], rp[100005], id[100005], sz[100005], dfn, son[100005], a[100005], ans[100005], dep[100005], s[100005], fa[100005][25];
char c;
vector<int> mp[500005];
vector<Node> qr[500005];
int cal(int x, int k)
{
    for (int i = 20, w = (1ll << 20); i >= 0; i--, w >>= 1)
        if (w & k)
            x = fa[x][i];
    return x;
}
void init(int x, int f)
{
    lp[x] = ++dfn, id[dfn] = x, sz[x] = 1, dep[x] = dep[f] + 1;
    for (int i = 1; i <= 20; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
    for (auto i : mp[x])
    {
        init(i, x), sz[x] += sz[i];
        if (sz[i] > sz[son[x]])
            son[x] = i;
    }
    rp[x] = dfn;
}
void add(int x) { s[dep[x]]++; }
void del(int x) { s[dep[x]]--; }
void dfs(int x, bool keep)
{
    for (auto i : mp[x])
        if (i != son[x])
            dfs(i, 0);
    if (son[x] > 0)
        dfs(son[x], 1);
    add(x);
    for (auto i : mp[x])
        if (i != son[x])
            for (int j = lp[i]; j <= rp[i]; j++)
                add(id[j]);
    for (auto i : qr[x])
        ans[i.id] = s[dep[x] + i.h] - 1;
    if (!keep)
        for (int i = lp[x]; i <= rp[x]; i++)
            del(id[i]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> fa[i][0], mp[fa[i][0]].push_back(i);
    for (int i = 1; i <= n; i++)
        if (!fa[i][0])
            init(i, 0);
    cin >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> h, qr[cal(u, h)].push_back({h, i});
    for (int i = 1; i <= n; i++)
        if (!fa[i][0])
            dfs(i, 0);
    for (int i = 1; i <= m; i++)
        cout << ans[i] << " ";
    return 0;
}