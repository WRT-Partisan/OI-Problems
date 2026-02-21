/*
 * @FilePath: \c++\P8435.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 14:33:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u, v, low[500005], dfn[500005], tar, st[500005], top, num;
vector<Node> mp[500005];
vector<int> ans[500005];
void tarjan(int x, int e)
{
    low[x] = dfn[x] = ++tar;
    st[++top] = x;
    int s = 0;
    for (auto i : mp[x])
    {
        if (dfn[i.v] == 0)
        {
            s++, tarjan(i.v, i.w), low[x] = min(low[x], low[i.v]);
            if (low[i.v] >= dfn[x])
            {
                num++;
                int u;
                do
                {
                    u = st[top--], ans[num].push_back(u);
                } while (i.v != u);
                ans[num].push_back(x);
            }
        }
        else if (i.w != e)
            low[x] = min(low[x], dfn[i.v]);
    }
    if (e == 0 && s == 0)
        ans[++num].push_back(x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back({v, i}), mp[v].push_back({u, i});
    for (int i = 1; i <= n; i++)
        if (!dfn[i])
            tarjan(i, 0);
    cout << num << "\n";
    for (int i = 1; i <= num; i++)
    {
        cout << ans[i].size() << " ";
        for (auto j : ans[i])
            cout << j << " ";
        cout << "\n";
    }
    return 0;
}