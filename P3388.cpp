/*
 * @FilePath: \c++\P3388.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 13:58:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, dfn[100005], low[100005], tar, cn, c[100005];
vector<int> mp[100005];
void tarjan(int x, int r)
{
    dfn[x] = low[x] = ++tar;
    int s = 0;
    for (auto i : mp[x])
    {
        if (dfn[i] == 0)
        {
            s++, tarjan(i, r), low[x] = min(low[x], low[i]);
            if (low[i] >= dfn[x] && x != r)
                cn += 1 - c[x], c[x] = 1;
        }
        else
            low[x] = min(low[x], dfn[i]);
    }
    if (s > 1 && x == r)
        cn += 1 - c[x], c[x] = 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= n; i++)
        if (!dfn[i])
            tarjan(i, i);
    cout << cn << "\n";
    for (int i = 1; i <= n; i++)
        if (c[i])
            cout << i << " ";
    return 0;
}