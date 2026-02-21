/*
 * @FilePath: \c++\CF1891F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-25 14:11:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
struct Node
{
    int op, v, x;
} qr[500005];
int t, q, n, dfn[500005], w[500005], sz[500005], cnt, ans[500005];
vector<int> mp[500005];
void dfs(int x)
{
    sz[x] = 1, dfn[x] = ++cnt, w[cnt] = x;
    for (auto i : mp[x])
        dfs(i), sz[x] += sz[i];
}
struct ST
{
    int s[2000005], tag[2000005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void maketag(int x, int l, int r, int u) { s[x] += (r - l + 1) * u, tag[x] += u; }
    void pushdown(int x, int l, int r)
    {
        if (tag[x] == 0 || l == r)
            return;
        maketag(x << 1, l, mid, tag[x]);
        maketag(x << 1 | 1, mid + 1, r, tag[x]);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        tag[x] = 0;
        if (l == r)
            return s[x] = 0, void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        pushdown(x, l, r);
        int res = 0;
        if (ql <= mid)
            res += ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res += ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
    void update(int x, int l, int r, int ql, int qr, int u)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r, u);
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr, u);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr, u);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cnt = 0, n = 1;
        cin >> q;
        for (int i = 1; i <= q; i++)
        {
            cin >> qr[i].op >> qr[i].v;
            if (qr[i].op == 2)
                cin >> qr[i].x;
            else
                mp[qr[i].v].push_back(++n), qr[i].x = n;
        }
        dfs(1), tree.build(1, 1, cnt);
        for (int i = q; i >= 1; i--)
        {
            if (qr[i].op == 1)
                ans[qr[i].x] = tree.ask(1, 1, n, dfn[qr[i].x], dfn[qr[i].x]);
            else
                tree.update(1, 1, n, dfn[qr[i].v], dfn[qr[i].v] + sz[qr[i].v] - 1, qr[i].x);
        }
        ans[1] = tree.ask(1, 1, n, dfn[1], dfn[1]);
        for (int i = 1; i <= n; i++)
            cout << ans[i] << " ";
        cout << "\n";
    }
    return 0;
}