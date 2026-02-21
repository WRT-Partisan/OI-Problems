/*
 * @FilePath: \c++\P10110.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-24 09:42:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a, b, v[100005], x, y, dis[100005];
vector<int> mp[100005];
queue<int> q;
signed main()
{
    memset(dis, 0x7f, sizeof(dis));
    scanf("%lld%lld%lld%lld", &n, &m, &a, &b);
    for (int i = 0; i < n; i++)
        scanf("%lld", &v[i]);
    for (int i = 0; i < m; i++)
        scanf("%lld%lld", &x, &y), mp[x].push_back(y);
    dis[a] = 0;
    q.push(a);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (dis[i] > dis[t] + 1)
                dis[i] = dis[t] + 1, q.push(i);
    }
    if (dis[b] > 200000)
        printf("No solution");
    else
        printf("%lld", v[b] - v[a] + dis[b]);
    return 0;
}