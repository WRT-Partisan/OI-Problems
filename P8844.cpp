/*
 * @FilePath: \c++\P8844.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-03 21:04:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
struct Qry
{
    int x, id;
};
int n, m, u, v, dep, ans[100005], lp[100005], rp[100005], id[100005], sz[100005], dfn, son[100005], d[100005], cnt;
vector<int> mp[100005];
vector<Qry> qr[100005];
struct ST
{
    int s[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int p, int u)
    {
        if (l == r)
            return s[x] += u, void();
        if (p <= mid)
            update(x << 1, l, mid, p, u);
        else
            update(x << 1 | 1, mid + 1, r, p, u);
        pushup(x);
    }
} tree;
void init(int x, int f)
{
    lp[x] = ++dfn, id[dfn] = x, sz[x] = 1, d[x] = d[f] + 1;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        init(i, x), sz[x] += sz[i];
        if (sz[i] > sz[son[x]])
            son[x] = i;
    }
    rp[x] = dfn;
}
void add(int x) { tree.update(1, 1, n + 1, x, 1); }
void del(int x) { tree.update(1, 1, n + 1, x, -1); }
int ask(int dp) { return tree.ask(1, 1, n + 1, dp, n); }
void dfs(int x, int f, bool keep)
{
    for (auto i : mp[x])
        if (i != f && i != son[x])
            dfs(i, x, 0);
    if (son[x] > 0)
        dfs(son[x], x, 1);
    add(d[x]);
    for (auto i : mp[x])
        if (i != son[x] && i != f)
            for (int j = lp[i]; j <= rp[i]; j++)
                add(d[id[j]]);
    for (auto i : qr[x])
        ans[i.id] = ask(i.x);
    if (!keep)
        for (int i = lp[x]; i <= rp[x]; i++)
            del(d[id[i]]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, dep = n + 1;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= m; i++)
    {
        cin >> v >> u;
        if (v == 1)
            dep = u;
        else
            qr[u].push_back({dep, ++cnt});
    }
    init(1, 0), dfs(1, 0, 0);
    for (int i = 1; i <= cnt; i++)
        cout << ans[i] << "\n";
    return 0;
}