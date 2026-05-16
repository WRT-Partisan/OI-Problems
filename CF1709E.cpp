/*
 * @FilePath: \c++\CF1709E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 14:47:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], u, v, ds[200005], ans;
vector<int> mp[200005];
set<int> st[200005];
void dfs(int x, int f)
{
    ds[x] = ds[f] ^ a[x], st[x].insert(ds[x]);
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x);
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        if (st[x].size() < st[i].size())
            swap(st[x], st[i]);
        for (auto j : st[i])
        {
            if (st[x].find(j ^ a[x]) != st[x].end())
            {
                ans++;
                st[x].clear();
                return;
            }
        }
        for (auto j : st[i])
            st[x].insert(j);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    cout << ans;
    return 0;
}