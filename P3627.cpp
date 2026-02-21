/*
 * @FilePath: \c++\P3627.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 08:57:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w;
    bool operator==(const Node &a) const { return (this->v == a.v && this->w == a.w); }
};
struct NodeHash
{
    size_t operator()(const Node &a) const { return hash<int>()(a.v) ^ hash<int>()(a.w); }
};
int n, m, u, v, a[500005], s, p, b[500005], scc[500005], cnt, ans;
bool book[500005], tmp = 1;
vector<int> mp[500005];
vector<int> mp2[500005];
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
int num[500005], dis[500005];
unordered_set<Node, NodeHash> e[500005];
void get_graph()
{
    for (int i = 1; i <= n; i++)
        for (auto j : mp[i])
            if (scc[i] != scc[j])
                e[scc[i]].insert({scc[j], num[scc[j]]});
}
queue<int> qu;
bool bk[500005];
void SPFA(int s)
{
    memset(dis, 0, sizeof(dis));
    dis[s] = num[s];
    qu.push(s);
    bk[s] = 1;
    while (!qu.empty())
    {
        int t = qu.front();
        qu.pop();
        bk[t] = 0;
        for (auto i : e[t])
        {
            if (dis[t] > 0 && dis[i.v] < dis[t] + i.w)
            {
                dis[i.v] = dis[t] + i.w;
                if (bk[i.v] == 0)
                    qu.push(i.v), bk[i.v] = 1;
            }
        }
    }
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp2[v].push_back(u);
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> s >> p;
    for (int i = 1; i <= p; i++)
        cin >> b[i];
    kosaraju();
    for (int i = 1; i <= n; i++)
        num[scc[i]] += a[i];
    get_graph();
    SPFA(scc[s]);
    for (int i = 1; i <= p; i++)
        ans = max(ans, dis[scc[b[i]]]);
    cout << ans;
    return 0;
}