/*
 * @FilePath: \c++\P2294.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-01 14:03:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int v, w;
};
int t, n, m, u, v, w, dis[105], cnt[105], book[105];
vector<Node> mp[105];
queue<int> q;
void init()
{
    memset(dis, 0x3f, sizeof(dis));
    memset(cnt, 0, sizeof(cnt));
    memset(book, 0, sizeof(book));
    for (int i = 0; i <= n + 1; i++)
        mp[i].clear();
    while (!q.empty())
        q.pop();
}
bool spfa(int s)
{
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
                if (!book[i.v])
                {
                    q.push(i.v), book[i.v] = 1, cnt[i.v]++;
                    if (cnt[i.v] > n + 1)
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
    cin >> t;
    while (t--)
    {
        init();
        cin >> n >> m;
        for (int i = 1; i <= m; i++)
            cin >> u >> v >> w, mp[v].push_back({u - 1, w}), mp[u - 1].push_back({v, -w});
        for (int i = 1; i <= n; i++)
            mp[n + 1].push_back({i, 0});
        cout << (spfa(n + 1) ? "false\n" : "true\n");
    }
    return 0;
}
/*
a-b=c => a-b<=c && b-a<=-c
*/