/*
 * @FilePath: \c++\P2146.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-21 14:29:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, u, f[100005], sz[100005], sn[100005], d[100005], dfn[100005], top[100005], cnt, p[100005];
string op;
vector<int> mp[100005];
void dfs1(int x, int fa)
{
    sz[x] = 1, sn[x] = 0, f[x] = fa, d[x] = d[fa] + 1;
    for (auto i : mp[x])
    {
        if (i != fa)
        {
            dfs1(i, x), sz[x] += sz[i];
            if (sz[i] > sz[sn[x]])
                sn[x] = i;
        }
    }
}
void dfs2(int x, int tp)
{
    dfn[x] = ++cnt, top[x] = tp, p[cnt] = x;
    if (sn[x])
        dfs2(sn[x], tp);
    for (auto i : mp[x])
        if (i != f[x] && i != sn[x])
            dfs2(i, i);
}
struct ST
{
    int s[400005], tag[400005];
    inline void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    inline void maketag(int x, int l, int r, int u) { tag[x] = u, s[x] = (r - l + 1) * u; }
    inline void pushdown(int x, int l, int r)
    {
        if (tag[x] == -1)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        tag[x] = -1;
    }
    void build(int x, int l, int r)
    {
        tag[x] = -1;
        if (l == r)
            return s[x] = 0, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    void modify(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            modify(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            modify(x << 1 | 1, mid + 1, r, ql, qr, u);
        return pushup(x);
    }
} tree;
void modify_chain(int x, int y, int u)
{
    while (top[x] != top[y])
    {
        if (d[top[x]] < d[top[y]])
            swap(x, y);
        tree.modify(1, 1, n, dfn[top[x]], dfn[x], u);
        x = f[top[x]];
    }
    if (d[x] > d[y])
        swap(x, y);
    return tree.modify(1, 1, n, dfn[x], dfn[y], u);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 2; i <= n; i++)
        cin >> u, mp[u + 1].push_back(i);
    dfs1(1, 0), dfs2(1, 1), tree.build(1, 1, n);
    cin >> m;
    while (m--)
    {
        cin >> op >> u, u++;
        int num = tree.s[1];
        if (op[0] == 'i')
            modify_chain(1, u, 1);
        else
            tree.modify(1, 1, n, dfn[u], dfn[u] + sz[u] - 1, 0);
        cout << abs(num - tree.s[1]) << "\n";
    }
    return 0;
}