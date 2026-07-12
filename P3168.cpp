/*
 * @FilePath: \c++\P3168.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-27 15:46:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, m, root[100005], s, t, a[100005];
vector<int> bg[100005], ed[100005];
struct PST
{
    int s[3200005], ls[3200005], rs[3200005], cnt = 0;
    int build(int l, int r)
    {
        int x = ++cnt;
        if (l == r)
            ls[x] = rs[x] = 0, s[x] = a[l];
        else
            ls[x] = build(l, mid), rs[x] = build(mid + 1, r), s[x] = 0;
        return x;
    }
    int ask(int x, int l, int r, int p)
    {
        if (l == r)
            return s[x];
        else if (p <= mid)
            return ask(ls[x], l, mid, p);
        return ask(rs[x], mid + 1, r, p);
    }
    int update(int x, int l, int r, int p, int u)
    {
        s[++cnt] = s[x], ls[cnt] = ls[x], rs[cnt] = rs[x];
        x = cnt;
        if (l == r)
            s[x] = u;
        else if (p <= mid)
            ls[x] = update(ls[x], l, mid, p, u);
        else
            rs[x] = update(rs[x], mid + 1, r, p, u);
        return x;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> s >> t >> a[i], bg[s].push_back(a[i]), ed[t + 1].push_back(a[i]);
    return 0;
}