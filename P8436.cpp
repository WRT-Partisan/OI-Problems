/*
 * @FilePath: \c++\P8436.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 13:52:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u, v, low[500005], dfn[500005], tar, st[500005], top, num, scc[500005];
vector<Node> mp[500005];
unordered_set<int> p[500005];
void tarjan(int x, int w)
{
    dfn[x] = low[x] = ++tar;
    st[++top] = x;
    for (auto i : mp[x])
    {
        if (dfn[i.v] == 0)
            tarjan(i.v, i.w), low[x] = min(low[x], low[i.v]);
        else if (i.w != w)
            low[x] = min(low[x], dfn[i.v]);
    }
    if (dfn[x] == low[x])
    {
        num++;
        int u;
        do
        {
            u = st[top--], scc[u] = num;
        } while (u != x);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back({v, i}), mp[v].push_back({u, i});
    for (int i = 1; i <= n; i++)
        if (!scc[i])
            tarjan(i, 0);
    for (int i = 1; i <= n; i++)
        p[scc[i]].insert(i);
    cout << num << "\n";
    for (int i = 1; i <= num; i++)
    {
        cout << p[i].size() << " ";
        for (auto j : p[i])
            cout << j << " ";
        cout << "\n";
    }
    return 0;
}