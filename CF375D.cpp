/*
 * @FilePath: \c++\CF375D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 13:44:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int k, id;
};
int n, m, c[100005], u, v, lp[100005], rp[100005], id[100005], sz[100005], dfn, son[100005], cnt[100005], sum[100005], ans[100005];
vector<int> mp[100005];
vector<Node> qr[100005];
void init(int x, int f)
{
    lp[x] = ++dfn, id[dfn] = x, sz[x] = 1;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        init(i, x);
        sz[x] += sz[i];
        if (sz[i] > sz[son[x]])
            son[x] = i;
    }
    rp[x] = dfn;
}
void add(int x) { sum[++cnt[x]]++; }
void del(int x) { sum[cnt[x]--]--; }
int ask(int k) { return sum[k]; }
void dfs(int x, int f, bool keep)
{
    for (auto i : mp[x])
        if (i != f && i != son[x])
            dfs(i, x, 0);
    if (son[x] > 0)
        dfs(son[x], x, 1);
    add(c[x]);
    for (auto i : mp[x])
        if (i != son[x] && i != f)
            for (int j = lp[i]; j <= rp[i]; j++)
                add(c[id[j]]);
    for (auto i : qr[x])
        ans[i.id] = ask(i.k);
    if (!keep)
        for (int i = lp[x]; i <= rp[x]; i++)
            del(c[id[i]]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= m; i++)
        cin >> u >> v, qr[u].push_back({v, i});
    init(1, 0), dfs(1, 0, 0);
    for (int i = 1; i <= m; i++)
        cout << ans[i] << "\n";
    return 0;
}