/*
 * @FilePath: \c++\P3387.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-15 14:56:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[100005], u[100005], v[100005], low[10005], dfn[100005], tar, ts[100005], top, scc[100005], ans, cnt, sa[100005], rd[100005], s[100005];
vector<int> mp[100005], mpx[100005];
queue<int> q;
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
    for (int i = 1; i <= n; i++)
        sa[scc[i]] += a[i];
    for (int i = 1; i <= m; i++)
        if (scc[u[i]] != scc[v[i]])
            mpx[scc[u[i]]].push_back(scc[v[i]]), rd[scc[v[i]]]++;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> u[i] >> v[i], mp[u[i]].push_back(v[i]);
    get();
    for (int i = 1; i <= cnt; i++)
        if (rd[i] == 0)
            q.push(i), s[i] = sa[i];
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), ans = max(ans, s[t]);
        for (auto i : mpx[t])
        {
            s[i] = max(s[i], s[t] + sa[i]), rd[i]--;
            if (rd[i] == 0)
                q.push(i);
        }
    }
    cout << ans;
    return 0;
}