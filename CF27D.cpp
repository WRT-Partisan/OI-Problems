/*
 * @FilePath: \c++\CF27D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 15:30:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[105], b[105], cnt, dfn[205], low[205], tar, scc[205], st[205], top;
vector<int> mp[205];
void tarjan(int x)
{
    low[x] = dfn[x] = ++tar, st[++top] = x;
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
            u = st[top--], scc[u] = cnt;
        } while (u != x);
    }
}
void two_SAT()
{
    for (int i = 1; i <= m * 2; i++)
        if (!dfn[i])
            tarjan(i);
    for (int i = 1; i <= m; i++)
        if (scc[i] == scc[i + m])
            cout << "Impossible", exit(0);
    for (int i = 1; i <= m; i++)
        cout << (scc[i] < scc[i + m] ? 'i' : 'o');
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> a[i] >> b[i];
        if (a[i] > b[i])
            swap(a[i], b[i]);
    }
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (a[i] < a[j] && b[i] > a[j] && b[i] < b[j])
            {
                mp[i].push_back(j + m);
                mp[i + m].push_back(j);
                mp[j].push_back(i + m);
                mp[j + m].push_back(i);
            }
        }
    }
    two_SAT();
    return 0;
}