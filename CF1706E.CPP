/*
 * @FilePath: \c++\CF1706E.CPP
 * @Author: WRT_Partisan
 * @Date: 2026-01-01 20:54:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int u, v, w;
    bool operator<(const Node &a) const { return this->w < a.w; }
} e[200005];
int t, n, m, q, f[200005], cnt, v[200005], dep[200005], fa[200005][30], st[200005][30], lg[200005], l, r;
vector<int> mp[200005];
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void kt()
{
    iota(f + 1, f + n * 2, 1), sort(e + 1, e + m + 1);
    cnt = n;
    for (int i = 1; i <= m && cnt < n * 2 - 1; i++)
    {
        int x = find(e[i].u), y = find(e[i].v);
        if (x != y)
        {
            f[x] = f[y] = ++cnt, v[cnt] = e[i].w;
            mp[cnt].push_back(x), mp[cnt].push_back(y);
        }
    }
}//1:49:11
void dfs(int x, int ft)
{
    dep[x] = dep[ft] + 1, fa[x][0] = ft;
    for (int i = 1; i <= 22; i++)
        fa[x][i] = fa[fa[x][i - 1]][i - 1];
    for (auto i : mp[x])
        dfs(i, x);
}
int lca(int x, int y)
{
    if (dep[x] < dep[y])
        swap(x, y);
    for (int i = 22; i >= 0; i--)
        if (dep[fa[x][i]] >= dep[y])
            x = fa[x][i];
    if (x == y)
        return x;
    for (int i = 22; i >= 0; i--)
        if (fa[x][i] != fa[y][i])
            x = fa[x][i], y = fa[y][i];
    return fa[x][0];
}
void init(int n)
{
    for (int i = 1; i <= n; i++)
        st[i][0] = v[lca(i, i + 1)], lg[i + 1] = lg[(i + 1) >> 1] + 1;
    for (int j = 1; (1 << j) <= cnt; j++)
        for (int i = 1; i + (1 << j) - 1 <= cnt; i++)
            st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
int ask(int l, int r)
{
    if (l > r)
        return 0;
    int x = lg[r - l + 1];
    return max(st[l][x], st[r - (1 << x) + 1][x]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 1; i < n * 2; i++)
            mp[i].clear();
        cin >> n >> m >> q;
        for (int i = 1; i <= m; i++)
            cin >> e[i].u >> e[i].v, e[i].w = i;
        kt(), dfs(cnt, 0), init(n - 1);
        while (q--)
            cin >> l >> r, cout << ask(l, r - 1) << " ";
        cout << "\n";
    }
    return 0;
}