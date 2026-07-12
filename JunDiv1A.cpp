/*
 * @FilePath: \c++\JunDiv1A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-20 19:34:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int id, op;
};
int n, cnt, dfn[200005], low[200005], tar, scc[200005], st[200005], top;
string s[100005];
vector<Node> str[2800];
vector<int> mp[200005];
int change(char c) { return (c >= 'A' && c <= 'Z') ? c - 'A' : c - 'a' + 26; }
int g(string s)
{
    if (s.size() == 1)
        return change(s[0]);
    return change(s[0]) * 52 + change(s[1]) + 52;
}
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
        if (scc[i] == scc[i + n])
            cout << "Impossible", exit(0);
    for (int i = 1; i <= n; i++)
    {
        if (scc[i] > scc[i + n])
            cout << s[i][0] << s[i][1] << " " << s[i][2] << "\n";
        else
            cout << s[i][0] << " " << s[i][1] << s[i][2] << "\n";
    }
}
signed main()
{
    freopen("st.in", "r", stdin);
    freopen("st.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    if (n > 52)
        cout << "Impossible", exit(0);
    for (int i = 1; i <= n; i++)
    {
        cin >> s[i];
        str[g(s[i].substr(0, 2))].push_back({i, 1});
        str[g(s[i].substr(2, 1))].push_back({i, 1});
        str[g(s[i].substr(0, 1))].push_back({i, 0});
        str[g(s[i].substr(1, 2))].push_back({i, 0});
    }
    for (int i = 0; i < 2756; i++)
        for (int j = 0; j < str[i].size(); j++)
            for (int k = j + 1; k < str[i].size(); k++)
                mp[str[i][j].id + str[i][j].op * n].push_back(str[i][k].id + (1 - str[i][k].op) * n), mp[str[i][k].id + str[i][k].op * n].push_back(str[i][j].id + (1 - str[i][j].op) * n);
    two_SAT();
    return 0;
}
// ab c -> a
// a bc -> !a