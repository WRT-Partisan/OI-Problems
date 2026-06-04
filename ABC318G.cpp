/*
 * @FilePath: \c++\ABC318G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 14:34:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a, b, c, u, v, low[400005], dfn[400005], tar, st[400005], top, cnt, book[400005];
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
    if (x == c)
        return 1;
    for (auto i : rs_mp[x])
    {
        if (i == f)
            continue;
        if (dfs(i, x))
        {
            book[x] = 1;
            return 1;
        }
    }
    return 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> a >> b >> c, book[c] = 1;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    init(), dfs(a, 0);
    if (book[b])
        cout << "Yes", exit(0);
    for (auto i : rs_mp[b])
        if (i > n && book[i])
            cout << "Yes", exit(0);
    cout << "No";
    return 0;
}