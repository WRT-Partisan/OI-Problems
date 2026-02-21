/*
 * @FilePath: \c++\CF2014E.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-23 12:23:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1000000000000;
struct Node
{
    int x, k;
};
struct Node2
{
    int dis, x;
    bool operator<(const Node2 &a) const
    {
        return this->dis > a.dis;
    }
};
int t, n, m, h, a[200005], dis1[400005], disn[400005], u, v, w, ans;
bool book[400005];
vector<Node> mp[400005];
priority_queue<Node2> q;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        ans = INF;
        for (int i = 1; i <= 100000; i++)
            mp[i].clear();
        scanf("%lld%lld%lld", &n, &m, &h);
        for (int i = 1; i <= h; i++)
        {
            scanf("%lld", &a[i]);
            mp[a[i]].push_back({a[i] + n, 0});
        }
        for (int i = 1; i <= m; i++)
        {
            scanf("%lld%lld%lld", &u, &v, &w);
            mp[u].push_back({v, w});
            mp[v].push_back({u, w});
            mp[u + n].push_back({v + n, w / 2});
            mp[v + n].push_back({u + n, w / 2});
        }
        for (int i = 1; i <= n * 2; i++)
            dis1[i] = disn[i] = INF;
        memset(book, 0, sizeof(book));
        dis1[1] = 0;
        q.push({dis1[1], 1});
        while (!q.empty())
        {
            int t = q.top().x;
            q.pop();
            if (book[t])
                continue;
            book[t] = 1;
            for (auto &i : mp[t])
            {
                if (book[i.x] == 0 && dis1[t] + i.k < dis1[i.x])
                {
                    dis1[i.x] = dis1[t] + i.k;
                    q.push({dis1[i.x], i.x});
                }
            }
        }
        memset(book, 0, sizeof(book));
        disn[n] = 0;
        q.push({disn[n], n});
        while (!q.empty())
        {
            int t = q.top().x;
            q.pop();
            if (book[t])
                continue;
            book[t] = 1;
            for (auto &i : mp[t])
            {
                if (book[i.x] == 0 && disn[t] + i.k < disn[i.x])
                {
                    disn[i.x] = disn[t] + i.k;
                    q.push({disn[i.x], i.x});
                }
            }
        }
        for (int i = 1; i <= n; i++)
        {
            if (dis1[i] == INF || disn[i] == INF)
                continue;
            ans = min(ans, max(min(dis1[i], dis1[i + n]), min(disn[i], disn[i + n])));
        }
        printf("%lld\n", ans >= INF ? -1 : ans);
    }
    return 0;
}