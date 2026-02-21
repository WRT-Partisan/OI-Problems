/*
 * @FilePath: \c++\CF1676G.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-16 11:29:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, u, a[4005], dpw[4005], dpb[4005], ans, col[4005];
char c;
vector<int> mp[4005];
void dfs(int x, int f)
{
    dpw[x] = !col[x];
    dpb[x] = col[x];
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dfs(i, x);
        dpw[x] += dpw[i];
        dpb[x] += dpb[i];
    }
}
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        for (int i = 1; i <= n; i++)
            mp[i].clear();
        ans = 0;
        scanf("%lld", &n);
        for (int i = 2; i <= n; i++)
            scanf("%lld", &u), mp[u].push_back(i);
        for (int i = 1; i <= n; i++)
        {
            cin >> c;
            if (c == 'W')
                col[i] = 0;
            else
                col[i] = 1;
        }
        dfs(1, 0);
        for (int i = 1; i <= n; i++)
            ans += dpw[i] == dpb[i];
        printf("%lld\n", ans);
    }
    return 0;
}