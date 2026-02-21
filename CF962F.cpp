/*
 * @FilePath: \c++\CF962F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 14:54:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u, v, low[100005], dfn[100005], tar, st[100005], top, s[100005], tp, num, ans[100005], cnt;
vector<Node> mp[100005];
vector<int> bcc[100005];
unordered_set<int> bce[100005];
void tarjan(int x, int e)
{
    low[x] = dfn[x] = ++tar;
    st[++top] = x;
    int son = 0;
    for (auto i : mp[x])
    {
        if (dfn[i.v] == 0)
        {
            son++, s[++tp] = i.w, tarjan(i.v, i.w), low[x] = min(low[x], low[i.v]);
            if (low[i.v] >= dfn[x])
            {
                num++;
                do
                {
                    u = st[top--], bcc[num].push_back(u);
                } while (u != i.v);
                bcc[num].push_back(x);
                do
                {
                    u = s[tp--], bce[num].insert(u);
                } while (i.w != u);
            }
        }
        else if (i.w != e)
        {
            if (dfn[i.v] < dfn[x])
                s[++tp] = i.w;
            low[x] = min(low[x], dfn[i.v]);
        }
    }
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
    for (int i = 1; i <= num; i++)
    {
        if (bcc[i].size() != bce[i].size())
            continue;
        for (auto j : bce[i])
            ans[++cnt] = j;
    }
    sort(ans + 1, ans + cnt + 1);
    cout << cnt << "\n";
    for (int i = 1; i <= cnt; i++)
        cout << ans[i] << " ";
    return 0;
}