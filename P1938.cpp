/*
 * @FilePath: \c++\P1938.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 18:03:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, k;
};
int d, p, c, f, s, u, v, w, dis[230], cnt[230], ans;
bool book[230];
vector<Node> mp[230];
queue<int> q;
bool SPFA(int s)
{
    memset(dis, 0x3f, sizeof(dis));
    dis[s] = 0;
    q.push(s);
    book[s] = 1;
    cnt[s]++;
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        book[t] = 0;
        for (auto i : mp[t])
        {
            if (dis[t] < 0x3f3f3f3f && dis[i.x] > dis[t] + i.k)
            {
                dis[i.x] = dis[t] + i.k;
                if (book[i.x] == 0)
                {
                    q.push(i.x);
                    book[i.x] = 1;
                    cnt[i.x]++;
                    if (cnt[i.x] > c)
                        return 1;
                }
            }
        }
    }
    return 0;
}
signed main()
{
    scanf("%lld%lld%lld%lld%lld", &d, &p, &c, &f, &s);
    for (int i = 1; i <= p; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u].push_back({v, -d});
    }
    for (int i = 1; i <= f; i++)
    {
        scanf("%lld%lld%lld", &u, &v, &w);
        mp[u].push_back({v, w - d});
    }
    if (SPFA(s))
        printf("-1");
    else
    {
        for (int i = 1; i <= c; i++)
            ans = max(ans, d - dis[i]);
        printf("%lld", ans);
    }
    return 0;
}