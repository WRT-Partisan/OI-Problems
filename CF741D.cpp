/*
 * @FilePath: \c++\CF741D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 15:14:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, p, pf[30] = {1}, ans[1000005], mx[5000005], d[1000005], ds[1000005], son[1000005], lp[1000005], rp[1000005], id[1000005], sz[1000005], dfn;
char c;
vector<Node> mp[500005];
void cal(int x, int u)
{
    ans[x] = max(ans[x], d[u] + mx[ds[u]] - 2 * d[x]);
    for (int i = 0; i < 22; i++)
        ans[x] = max(ans[x], d[u] + mx[ds[u] ^ pf[i]] - 2 * d[x]);
}
void init(int x, int f)
{
    lp[x] = ++dfn, id[dfn] = x, sz[x] = 1, d[x] = d[f] + 1;
    for (auto i : mp[x])
    {
        if (i.v == f)
            continue;
        ds[i.v] = ds[x] ^ i.w, init(i.v, x), sz[x] += sz[i.v];
        if (sz[i.v] > sz[son[x]])
            son[x] = i.v;
    }
    rp[x] = dfn;
}
void add(int x) { mx[ds[x]] = max(mx[ds[x]], d[x]); }
int dfs(int x, bool keep)
{
    for (auto i : mp[x])
        if (i.v != son[x])
            ans[x] = max(ans[x], dfs(i.v, 0));
    if (son[x] > 0)
        ans[x] = max(ans[x], dfs(son[x], 1));
    cal(x, x), add(x);
    for (auto i : mp[x])
    {
        if (i.v == son[x])
            continue;
        ans[x] = max(ans[x], ans[i.v]);
        for (int j = lp[i.v]; j <= rp[i.v]; j++)
            cal(x, id[j]);
        for (int j = lp[i.v]; j <= rp[i.v]; j++)
            add(id[j]);
    }
    if (!keep)
        for (int i = lp[x]; i <= rp[x]; i++)
            mx[ds[id[i]]] = -1e18;
    return ans[x];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    for (int i = 1; i <= 25; i++)
        pf[i] = pf[i - 1] * 2;
    for (int i = 0; i < (1ll << 22); i++)
        mx[i] = -1e18;
    cin >> n;
    for (int i = 2; i <= n; i++)
        cin >> p >> c, mp[p].push_back({i, pf[c - 'a']});
    init(1, 0), dfs(1, 0);
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    return 0;
}