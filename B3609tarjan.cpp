/*
 * @FilePath: \c++\B3609tarjan.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-15 14:56:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u[100005], v[100005], low[10005], dfn[10005], tar, ts[10005], top, scc[10005], cnt;
vector<int> mp[10005];
set<int> sc[10005];
bool book[10005];
void tarjan(int x)
{
    low[x] = dfn[x] = ++tar, ts[++top] = x;
    for (auto i : mp[x])
    {
        if (dfn[i] == 0)
            tarjan(i), low[x] = min(low[x], low[i]);
        else if (scc[i] == 0)
            low[x] = min(low[x], dfn[i]);
    }
    if (dfn[x] == low[x])
    {
        cnt++;
        int u;
        do
        {
            u = ts[top--], scc[u] = cnt, sc[cnt].insert(u);
        } while (u != x);
    }
}
void get()
{
    for (int i = 1; i <= n; i++)
        if (scc[i] == 0)
            tarjan(i);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u[i] >> v[i], mp[u[i]].push_back(v[i]);
    get();
    cout << cnt << "\n";
    for (int i = 1; i <= n; i++)
    {
        if (book[scc[i]] == 0)
        {
            book[scc[i]] = 1;
            for (auto j : sc[scc[i]])
                cout << j << " ";
            cout << "\n";
        }
    }
    return 0;
}