/*
 * @FilePath: \c++\CF877E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-25 13:46:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
#define mid ((l + r) >> 1)
int n, p, q, dfn[200005], w[200005], cnt, sz[200005], a[200005];
string op;
vector<int> mp[200005];
void dfs(int x)
{
    sz[x] = 1, dfn[x] = ++cnt, w[cnt] = x;
    for (auto i : mp[x])
        dfs(i), sz[x] += sz[i];
}
struct ST
{
    int s[800005], tag[800005];
    void pushup(int x) { s[x] = s[x << 1] + s[x << 1 | 1]; }
    void maketag(int x, int l, int r) { s[x] = r - l + 1 - s[x], tag[x] = l == r ? 0 : !tag[x]; }
    void pushdown(int x, int l, int r)
    {
        if (l == r || tag[x] == 0)
            return;
        maketag(x << 1, l, mid);
        maketag(x << 1 | 1, mid + 1, r);
        tag[x] = 0;
    }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = a[l], void();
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
    void update(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return maketag(x, l, r);
        pushdown(x, l, r);
        if (ql <= mid)
            update(x << 1, l, mid, ql, qr);
        if (mid < qr)
            update(x << 1 | 1, mid + 1, r, ql, qr);
        pushup(x);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 2; i <= n; i++)
        cin >> p, mp[p].push_back(i);
    dfs(1);
    for (int i = 1; i <= n; i++)
        cin >> a[dfn[i]];
    tree.build(1, 1, n);
    cin >> q;
    while (q--)
    {
        cin >> op >> p;
        if (op == "get")
            cout << tree.ask(1, 1, n, dfn[p], dfn[p] + sz[p] - 1) << "\n";
        else
            tree.update(1, 1, n, dfn[p], dfn[p] + sz[p] - 1);
    }
    return 0;
}