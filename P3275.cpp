/*
 * @FilePath: \c++\P3275.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-01 14:43:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int v, w;
};
int n, m, op, u, v, low[200005], dfn[200005], tar, ts[200005], top, scc[200005], cnt, rd[200005], dp[200005], ans, nt[200005];
vector<Node> mp[200005], mpx[200005];
queue<int> q;
void tarjan(int x)
{
    low[x] = dfn[x] = ++tar, ts[++top] = x;
    for (auto i : mp[x])
    {
        if (!dfn[i.v])
            tarjan(i.v), low[x] = min(low[x], low[i.v]);
        else if (!scc[i.v])
            low[x] = min(low[x], dfn[i.v]);
    }
    if (dfn[x] == low[x])
    {
        cnt++;
        int u;
        do
        {
            u = ts[top--], scc[u] = cnt, nt[scc[u]]++;
        } while (u != x);
    }
}
void get()
{
    for (int i = 1; i <= n; i++)
        if (scc[i] == 0)
            tarjan(i);
    for (int i = 1; i <= n; i++)
    {
        for (auto j : mp[i])
        {
            if (scc[i] == scc[j.v] && j.w == 1)
                cout << -1, exit(0);
            if (scc[i] != scc[j.v])
                mpx[scc[i]].push_back({scc[j.v], j.w}), rd[scc[j.v]]++;
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> op >> u >> v;
        if (op == 1)
            mp[u].push_back({v, 0}), mp[v].push_back({u, 0});
        else if (op == 2)
            mp[u].push_back({v, 1});
        else if (op == 3)
            mp[v].push_back({u, 0});
        else if (op == 4)
            mp[v].push_back({u, 1});
        else if (op == 5)
            mp[u].push_back({v, 0});
    }
    get();
    for (int i = 1; i <= cnt; i++)
        if (!rd[i])
            q.push(i), dp[i] = 1;
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mpx[t])
        {
            rd[i.v]--, dp[i.v] = max(dp[i.v], dp[t] + i.w);
            if (!rd[i.v])
                q.push(i.v);
        }
    }
    for (int i = 1; i <= cnt; i++)
        ans += dp[i] * nt[i];
    cout << ans;
    return 0;
}
/*
1. a=b => a-b>=0 && b-a>=0
2. a<b => b-a>=1
3. a<=b => b-a>=0
4. a>b => a-b>=1
5. a>=b => a-b>=0
*/