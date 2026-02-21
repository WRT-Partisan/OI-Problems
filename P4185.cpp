/*
 * @FilePath: \c++\P4185.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-02 20:05:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int u, v, w;
    bool operator<(const Node &a) const { return this->w > a.w; }
} e[200005];
int n, q, u, v, w, fa[200005], f[200005][35], s[200005], a[200005], cnt;
vector<int> mp[200005];
int find(int x) { return x == fa[x] ? x : fa[x] = find(fa[x]); }
void dfs(int x, int ft)
{
    f[x][0] = ft, s[x] = (x <= n);
    for (int i = 1; i <= 30; i++)
        f[x][i] = f[f[x][i - 1]][i - 1];
    for (auto i : mp[x])
        if (i != ft)
            dfs(i, x), s[x] += s[i];
}
int g(int x, int w)
{
    for (int i = 30; i >= 0; i--)
        if (f[x][i] > 0 && a[f[x][i]] >= w)
            x = f[x][i];
    return a[x] >= w ? s[x] - 1 : 0;
}
void kt()
{
    iota(fa + 1, fa + n * 2, 1), memset(a, 0x3f, sizeof(a));
    sort(e + 1, e + n), cnt = n;
    for (int i = 1; i < n && cnt <= n * 2 - 1; i++)
    {
        int x = find(e[i].u), y = find(e[i].v);
        if (x == y)
            continue;
        fa[x] = fa[y] = ++cnt, a[cnt] = e[i].w;
        mp[cnt].push_back(x), mp[cnt].push_back(y);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i < n; i++)
        cin >> u >> v >> w, e[i] = {u, v, w};
    kt(), dfs(cnt, 0);
    while (q--)
        cin >> u >> v, cout << g(v, u) << "\n";
    return 0;
}