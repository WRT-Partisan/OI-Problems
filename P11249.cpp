/*
 * @FilePath: \c++\P11249.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 10:55:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[100005], u, v, d[100005], maxx, sum;
vector<int> mp[100005];
void dfs(int x, int f)
{
    for (auto &i : mp[x])
    {
        if (i == f)
            continue;
        d[i] = d[x] + a[i];
        if (d[i] > d[maxx])
            maxx = i;
        dfs(i, x);
    }
}
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        for (int i = 1; i <= 100000; i++)
            mp[i].clear();
        memset(d, 0, sizeof(d));
        maxx = sum = 0;
        scanf("%lld", &n);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]), sum += a[i];
        for (int i = 1; i < n; i++)
        {
            scanf("%lld%lld", &u, &v);
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        d[1] = a[1];
        dfs(1, 0);
        d[maxx] = a[maxx];
        dfs(maxx, 0);
        if (d[maxx] == sum)
            printf("Yes\n");
        else
            printf("No\n");
    }
    return 0;
}