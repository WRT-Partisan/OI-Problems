/*
 * @FilePath: \c++\P4171.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-13 15:13:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, cnt, dfn[205], low[205], tar, scc[205], st[205], top;
vector<int> mp[205];
string s1, s2;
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
    for (int i = 1; i <= n * 2; i++)
        if (!dfn[i])
            tarjan(i);
    for (int i = 1; i <= n; i++)
    {
        if (scc[i] == scc[i + n])
        {
            cout << "BAD\n";
            return;
        }
    }
    cout << "GOOD\n";
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cnt = tar = top = 0;
        memset(dfn, 0, sizeof(dfn));
        memset(low, 0, sizeof(low));
        memset(scc, 0, sizeof(scc));
        memset(st, 0, sizeof(st));
        for (int i = 1; i <= n * 2; i++)
            mp[i].clear();
        cin >> n >> m;
        for (int i = 1; i <= m; i++)
        {
            cin >> s1 >> s2;
            int a = 0, b = 0;
            for (int j = 1; j < s1.size(); j++)
                a = a * 10 + s1[j] - '0';
            for (int j = 1; j < s2.size(); j++)
                b = b * 10 + s2[j] - '0';
            if (s1[0] == 'm' && s2[0] == 'm')
                mp[a + n].push_back(b), mp[b + n].push_back(a);
            else if (s1[0] == 'm' && s2[0] == 'h')
                mp[a + n].push_back(b + n), mp[b].push_back(a);
            else if (s1[0] == 'h' && s2[0] == 'm')
                mp[b + n].push_back(a + n), mp[a].push_back(b);
            else
                mp[a].push_back(b + n), mp[b].push_back(a + n);
        }
        two_SAT();
    }
    return 0;
}