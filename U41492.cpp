/*
 * @FilePath: \c++\U41492.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-04 14:17:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u, v, c[100005], m, ans[100005];
vector<int> mp[100005];
set<int> st[100005];
void dfs(int x, int f)
{
    st[x].insert(c[x]);
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dfs(i, x);
        if (st[i].size() > st[x].size())
            swap(st[i], st[x]);
        for (auto j : st[i])
            st[x].insert(j);
        st[i].clear();
    }
    ans[x] = st[x].size();
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    cin >> m, dfs(1, 0);
    while (m--)
        cin >> u, cout << ans[u] << "\n";
    return 0;
}