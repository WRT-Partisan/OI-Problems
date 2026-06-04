/*
 * @FilePath: \c++\P4606.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 15:19:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, u, v, q, low[200005], dfn[200005], tar, st[200005], top, cnt;
vector<int> rs_mp[200005], mp[200005];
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
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            mp[i].clear(), dfn[i] = low[i] = st[i] = 0;
        for (int i = 1; i <= cnt; i++)
            rs_mp[i].clear();
        tar = top = cnt = 0, cin >> n >> m;
        for (int i = 1; i <= m; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    }
    return 0;
}