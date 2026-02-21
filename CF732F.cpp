/*
 * @FilePath: \c++\CF732F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 15:19:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u[400005], v[400005], low[400005], dfn[400005], tar, st[400005], top, num, scc[400005], w[400005];
vector<Node> mp[400005];
void tarjan(int x, int e)
{
    dfn[x] = low[x] = ++tar, st[++top] = x;
    for (auto i : mp[x])
    {
        if (dfn[i.v] == 0)
            tarjan(i.v, i.w), low[x] = min(low[x], low[i.v]);
        else if (i.w != e)
            low[x] = min(low[x], low[i.v]);
    }
    if (dfn[x] == low[x])
    {
        num++;
        int o;
        do
        {
            o = st[top--], scc[o] = num;
        } while (o != x);
    }
}
void get()
{
    for (int i = 1; i <= n; i++)
        if (dfn[i] == 0)
            tarjan(i, 0);
    for (int i = 1; i <= n; i++)
        w[scc[i]]++;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> u[i] >> v[i], mp[u[i]].push_back({v[i], i}), mp[v[i]].push_back({u[i], i});
    return 0;
}