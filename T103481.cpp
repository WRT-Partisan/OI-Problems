/*
 * @FilePath: \c++\T103481.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 14:26:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u, v, dfn[300005], low[300005], tar, is_cut[300005];
vector<Node> mp[300005];
void tarjan(int x, int e)
{
    dfn[x] = low[x] = ++tar;
    for (auto i : mp[x])
    {
        if (dfn[i.v] == 0)
        {
            tarjan(i.v, i.w), low[x] = min(low[x], low[i.v]);
            if (low[i.v] > dfn[x])
                is_cut[i.w] = 1;
        }
        else if (e != i.w)
            low[x] = min(low[x], dfn[i.v]);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back({v, i}), mp[v].push_back({u, i});
    for (int i = 1; i <= n; i++)
        if (dfn[i] == 0)
            tarjan(i, 0);
    cout << accumulate(is_cut + 1, is_cut + m + 1, 0);
    return 0;
}