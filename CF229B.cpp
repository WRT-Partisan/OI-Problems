/*
 * @FilePath: \c++\CF229B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 09:58:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int v, w;
};
int n, m, u, v, w, k, t, dis[100005];
bool book[100005];
vector<Node> mp[100005];
map<int, bool> dame[100005];
deque<int> q;
void SPFA(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0;
    q.push_back(s);
    book[s] = 1;
    while (!q.empty())
    {
        int t = q.front();
        q.pop_front();
        book[t] = 0;
        int d = dis[t];
        while (dame[t][d])
            d++;
        for (auto i : mp[t])
        {
            if (dis[i.v] > d + i.w)
            {
                dis[i.v] = d + i.w;
                if (!book[i.v])
                {
                    book[i.v] = 1;
                    if (q.empty() || dis[i.v] > dis[q.front()])
                        q.push_back(i.v);
                    else
                        q.push_front(i.v);
                }
            }
        }
    }
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    for (int i = 1; i <= n; i++)
    {
        cin >> k;
        while (k--)
            cin >> t, dame[i][t] = 1;
    }
    SPFA(1);
    if (dis[n] == INF)
        cout << "-1";
    else
        cout << dis[n];
    return 0;
}