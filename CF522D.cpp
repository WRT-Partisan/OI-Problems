/*
 * @FilePath: \c++\CF522D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-08 13:41:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9 + 7;
struct Ques
{
    int l, id;
};
struct Node
{
    int s, l, r;
} tree[2500005];
int n, m, a[500005], p[500005], l, r, ans[500005];
vector<Ques> q[500005];
map<int, int> mp;
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = min(tree[x << 1].s, tree[x << 1 | 1].s); }
void build(int x, int l, int r, int v, int u)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].s = v;
        return;
    }
    int mid = (l + r) >> 1;
    if (u <= mid)
        build(x << 1, l, mid, v, u);
    else
        build(x << 1 | 1, mid + 1, r, v, u);
    pushup(x);
}
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return INF;
    if (in(x, l, r))
        return tree[x].s;
    return min(ask(x << 1, l, r), ask(x << 1 | 1, l, r));
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        if (mp.count(a[i]))
            p[i] = mp[a[i]];
        mp[a[i]] = i;
    }
    for (int i = 1; i <= m; i++)
        scanf("%lld%lld", &l, &r), q[r].push_back({l, i});
    for (int i = 1; i <= 2500000; i++)
        tree[i].s = INF;
    for (int i = 1; i <= n; i++)
    {
        if (p[i])
            build(1, 1, n, i - p[i], p[i]);
        for (auto j : q[i])
            ans[j.id] = ask(1, j.l, i);
    }
    for (int i = 1; i <= m; i++)
        printf("%lld\n", (ans[i] == INF) ? -1 : ans[i]);
    return 0;
}