/*
 * @FilePath: \c++\P4782.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 14:50:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 1e6 + 5;
int n, m, a, b, c, d;
int cnt, dfn[N * 2], low[N * 2], tar, scc[N * 2], st[N * 2], top;
vector<int> mp[N * 2];
void init() { /* 建图 */ }
// 普通 Tarjan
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
    init();
    for (int i = 1; i <= n * 2; i++)
        if (!dfn[i])
            tarjan(i);
    for (int i = 1; i <= n; i++)
    {
        if (scc[i] == scc[i + n]) // 无解
        {
            cout << "IMPOSSIBLE";
            return;
        }
    }
    // 有解，构造解
    cout << "POSSIBLE\n";
    for (int i = 1; i <= n; i++)
        cout << (scc[i] < scc[i + n]) << " ";
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> a >> b >> c >> d, mp[a + b * n].push_back(c + (1 - d) * n), mp[c + d * n].push_back(a + (1 - b) * n);
    two_SAT();
    return 0;
}