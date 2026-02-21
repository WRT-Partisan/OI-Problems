/*
 * @FilePath: \c++\P3385.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 11:27:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Edge
{
    int v, w;
};
int t, n, m, u, v, w, dis[2005], cnt[2005];
bool book[2005];
vector<Edge> mp[2005];
queue<int> q;
bool spfa(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    memset(book, 0, sizeof(book));
    memset(cnt, 0, sizeof(cnt));
    while (!q.empty())
        q.pop();
    dis[s] = 0ll, q.push(s), book[s] = 1, cnt[s]++;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), book[t] = 0;
        if (dis[t] == INF)
            continue;
        for (auto i : mp[t])
        {
            if (dis[i.v] > dis[t] + i.w)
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
    cin >> t;
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        cin >> n >> m;
        for (int i = 1; i <= m; i++)
        {
            cin >> u >> v >> w, mp[u].push_back({v, w});
            if (w >= 0)
                mp[v].push_back({u, w});
        }
        if (spfa(1))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}