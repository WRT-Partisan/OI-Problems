/*
 * @FilePath: \c++\P3119.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 10:07:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = -1e18;
struct Node
{
    int v, w;
    bool operator==(const Node &a) const { return this->v == a.v && this->w == a.w; }
};
struct NodeHash
{
    size_t operator()(const Node &a) const { return hash<int>()(a.v) ^ hash<int>()(a.w); }
};
int n, m, u, v, scc[100005], cnt, ans;
bool book[100005];
vector<int> mp[100005];
vector<int> mp2[100005];
vector<int> q;
void kos_dfs1(int x)
{
    book[x] = 1;
    for (auto i : mp[x])
        if (!book[i])
            kos_dfs1(i);
    q.push_back(x);
}
void kos_dfs2(int x, int id)
{
    scc[x] = id;
    for (auto i : mp2[x])
        if (scc[i] == 0)
            kos_dfs2(i, id);
}
void kosaraju()
{
    for (int i = 1; i <= n; i++)
        if (!book[i])
            kos_dfs1(i);
    reverse(q.begin(), q.end());
    for (auto i : q)
        if (scc[i] == 0)
            kos_dfs2(i, ++cnt);
}
int rd[100005], num[100005], d1[100005], d2[100005];
unordered_set<Node, NodeHash> e[100005];
vector<Node> fe[100005];
bool vs[100005];
queue<int> qu;
void get_graph()
{
    for (int i = 1; i <= n; i++)
        for (auto j : mp[i])
            if (scc[i] != scc[j])
                e[scc[i]].insert({scc[j], num[scc[j]]}), rd[scc[j]]++;
}
void SPFA(int s)
{
    d1[s] = num[s];
    qu.push(s);
    vs[s] = 1;
    while (!qu.empty())
    {
        int t = qu.front();
        qu.pop();
        vs[t] = 0;
        for (auto i : e[t])
        {
            if (d1[t] > 0 && d1[i.v] < d1[t] + i.w)
            {
                d1[i.v] = d1[t] + i.w;
                if (vs[i.v] == 0)
                    qu.push(i.v), vs[i.v] = 1;
            }
        }
    }
}
void spfa(int s)
{
    while (!qu.empty())
        qu.pop();
    memset(vs, 0, sizeof(vs));
    d2[s] = num[s];
    qu.push(s);
    vs[s] = 1;
    while (!qu.empty())
    {
        int t = qu.front();
        qu.pop();
        vs[t] = 0;
        for (auto i : fe[t])
        {
            if (d2[t] > 0 && d2[i.v] < d2[t] + i.w)
            {
                d2[i.v] = d2[t] + i.w;
                if (vs[i.v] == 0)
                    qu.push(i.v), vs[i.v] = 1;
            }
        }
    }
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp2[v].push_back(u);
    kosaraju();
    for (int i = 1; i <= n; i++)
        num[scc[i]]++;
    get_graph();
    for (int i = 1; i <= cnt; i++)
        for (auto j : e[i])
            fe[j.v].push_back({i, num[i]});
    for (int i = 1; i <= cnt; i++)
        d1[i] = d2[i] = INF;
    SPFA(scc[1]);
    spfa(scc[1]);
    ans = num[scc[1]];
    for (int i = 1; i <= cnt; i++)
    {
        if (d1[i] == 0)
            continue;
        for (auto j : fe[i])
        {
            if (d2[j.v] == 0)
                continue;
            ans = max(ans, d1[i] + d2[j.v] - num[scc[1]]);
        }
    }
    cout << ans;
    return 0;
}