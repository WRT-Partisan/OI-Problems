/*
 * @FilePath: \c++\CF1899G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-04 14:24:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Que
{
    int l, r, id;
};
int t, n, m, u, v, x, ans[100005];
set<int> st[100005];
vector<int> mp[100005];
vector<Que> q[100005];
void dfs(int x, int f)
{
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dfs(i, x);
        if (st[x].size() < st[i].size())
            swap(st[x], st[i]);
        for (auto j : st[i])
            st[x].insert(j);
    }
    st[x].insert(1e18);
    for (auto i : q[x])
        ans[i.id] = (*st[x].lower_bound(i.l) <= i.r);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        for (int i = 1; i <= n; i++)
            cin >> u, st[u].insert(i);
        for (int i = 1; i <= m; i++)
            cin >> u >> v >> x, q[x].push_back({u, v, i});
        dfs(1, 0);
        for (int i = 1; i <= m; i++)
            cout << (ans[i] ? "yes\n" : "no\n");
        cout << "\n";
        for (int i = 1; i <= n; i++)
            mp[i].clear(), st[i].clear();
        for (int i = 1; i <= m; i++)
            q[i].clear();
    }
    return 0;
}