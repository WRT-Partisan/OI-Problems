/*
 * @FilePath: \c++\CF118E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 14:50:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u[300005], v[300005], dfn[300005], low[300005], tar, fm[300005], to[300005];
vector<Node> mp[300005];
void tarjan(int x, int e)
{
    dfn[x] = low[x] = ++tar;
    for (auto i : mp[x])
    {
        if (e == i.w)
            continue;
        if (dfn[i.v] == 0)
        {
            tarjan(i.v, i.w), low[x] = min(low[x], low[i.v]);
            if (low[i.v] > dfn[x])
                cout << 0, exit(0);
            fm[i.w] = x, to[i.w] = i.v;
        }
        else
        {
            low[x] = min(low[x], dfn[i.v]);
            if (dfn[i.v] < dfn[x])
                fm[i.w] = x, to[i.w] = i.v;
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u[i] >> v[i], mp[u[i]].push_back({v[i], i}), mp[v[i]].push_back({u[i], i});
    tarjan(1, 0);
    for (int i = 1; i <= m; i++)
    {
        if (fm[i] == 0)
            cout << u[i] << " " << v[i] << "\n";
        else
            cout << fm[i] << " " << to[i] << "\n";
    }
    return 0;
}