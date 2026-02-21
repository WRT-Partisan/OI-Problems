/*
 * @FilePath: \c++\P1407.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 09:33:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, scc[100005], ans, x[200005], y[200005], low[100005], tar, ts[100005], top, dfn[100005], cnt;
string u, v;
unordered_map<string, int> cp;
vector<int> mp[100005];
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
            u = ts[top--], scc[u] = cnt;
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
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> u >> v, cp[u] = i, cp[v] = i + n, mp[i].push_back(i + n);
    cin >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[cp[v]].push_back(cp[u]);
    get();
    for (int i = 1; i <= n; i++)
    {
        if (scc[i] == scc[i + n])
            cout << "Unsafe\n";
        else
            cout << "Safe\n";
    }
    return 0;
}