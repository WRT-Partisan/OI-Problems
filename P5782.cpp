/*
 * @FilePath: \c++\P5782.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 15:14:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a, b, cnt, dfn[32005], low[32005], tar, scc[32005], st[32005], top;
vector<int> mp[32005];
int g(int x) { return x % 2 ? x + 1 : x - 1; }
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
    for (int i = 1; i <= n * 2; i++)
        if (!dfn[i])
            tarjan(i);
    for (int i = 1; i <= n; i++)
        if (scc[i * 2 - 1] == scc[i * 2])
            cout << "NIE", exit(0);
    for (int i = 1; i <= n; i++)
        cout << (scc[i * 2 - 1] < scc[i * 2] ? i * 2 - 1 : i * 2) << "\n";
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> a >> b, mp[a].push_back(g(b)), mp[b].push_back(g(a));
    two_SAT();
    return 0;
}