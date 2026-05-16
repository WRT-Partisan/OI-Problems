/*
 * @FilePath: \c++\CF570D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 14:09:08
 */
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int h, id;
};
int n, m, u, h, lp[500005], rp[500005], id[500005], sz[500005], dfn, son[500005], a[500005], ans[500005], dep[500005], s[500005];
char c;
vector<int> mp[500005];
vector<Node> qr[500005];
void init(int x, int f)
{
    lp[x] = ++dfn, id[dfn] = x, sz[x] = 1, dep[x] = dep[f] + 1;
    for (auto i : mp[x])
    {
        init(i, x), sz[x] += sz[i];
        if (sz[i] > sz[son[x]])
            son[x] = i;
    }
    rp[x] = dfn;
}
void add(int x) { s[dep[x]] ^= (1ll << a[x]); }
void del(int x) { s[dep[x]] ^= (1ll << a[x]); }
bool ask(int h) { return s[h] == 0 || __builtin_popcount(s[h]) == 1; }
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
        ans[i.id] = ask(i.h);
    if (!keep)
        for (int i = lp[x]; i <= rp[x]; i++)
            del(id[i]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 2; i <= n; i++)
        cin >> u, mp[u].push_back(i);
    for (int i = 1; i <= n; i++)
        cin >> c, a[i] = c - 'a';
    for (int i = 1; i <= m; i++)
        cin >> u >> h, qr[u].push_back({h, i});
    init(1, 0), dfs(1, 0);
    for (int i = 1; i <= m; i++)
        cout << (ans[i] ? "Yes\n" : "No\n");
    return 0;
}