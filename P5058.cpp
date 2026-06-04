/*
 * @FilePath: \c++\P5058.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 14:15:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
int n, u, v, low[400005], dfn[400005], tar, st[400005], top, cnt;
vector<int> rs_mp[400005], mp[400005];
void rs_add(int x, int y) { rs_mp[x].push_back(y), rs_mp[y].push_back(x); }
void rs_tarjan(int x, int f)
{
    low[x] = dfn[x] = ++tar, st[++top] = x;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        if (!dfn[i])
        {
            rs_tarjan(i, x);
            low[x] = min(low[x], low[i]);
            if (low[i] >= dfn[x])
            {
                rs_add(x, ++cnt);
                do
                {
                    rs_add(st[top], cnt);
                } while (st[top--] != i);
            }
        }
        else
            low[x] = min(low[x], dfn[i]);
    }
}
void init()
{
    cnt = n;
    for (int i = 1; i <= n; i++)
        if (!dfn[i])
            rs_tarjan(i, 0);
}
int dfs(int x, int f)
{
    if (x == v)
        return INF;
    for (auto i : rs_mp[x])
    {
        if (i == f)
            continue;
        int num = dfs(i, x);
        if (num > 0)
            return (x == u) ? num : min(num, x);
    }
    return 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    while (cin >> u >> v)
    {
        if (u == 0 && v == 0)
            break;
        mp[u].push_back(v), mp[v].push_back(u);
    }
    init(), cin >> u >> v;
    int ans = dfs(u, 0);
    if (ans == 0 || ans > n)
        cout << "No solution", exit(0);
    cout << ans;
    return 0;
}