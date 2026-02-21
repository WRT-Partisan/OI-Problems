/*
 * @FilePath: \c++\P1993.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-01 13:55:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int v, w;
};
int n, m, op, u, v, w, dis[5005], cnt[5005], book[5005];
vector<Node> mp[5005];
queue<int> q;
bool spfa(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0, q.push(s), book[s] = 1, cnt[s]++;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), book[t] = 0;
        for (auto i : mp[t])
        {
            if (dis[t] < INF && dis[i.v] > dis[t] + i.w)
            {
                dis[i.v] = dis[t] + i.w;
                if (book[i.v] == 0)
                {
                    q.push(i.v), book[i.v] = 1, cnt[i.v]++;
                    if (cnt[i.v] > n)
                        return 1;
                }
            }
        }
    }
    return 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> op >> u >> v;
        if (op == 1)
            cin >> w, mp[u].push_back({v, -w});
        else if (op == 2)
            cin >> w, mp[v].push_back({u, w});
        else if (op == 3)
            mp[u].push_back({v, 0}), mp[v].push_back({u, 0});
    }
    for (int i = 1; i <= n; i++)
        mp[0].push_back({i, 0});
    cout << (spfa(0) ? "No" : "Yes");
    return 0;
}
/*
a-b>=c => b-a<=-c
a-b<=c
a=b => a-b<=0 && b-a<=0
*/