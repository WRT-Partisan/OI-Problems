/*
 * @FilePath: \c++\P10287.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-01 07:59:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[100005], u, v, rd[100005], cd[100005], dp[100005][15], ans;
vector<int> mp1[100005];
vector<int> mp2[100005];
queue<int> q;
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp1[u].push_back(v);
        mp2[v].push_back(u);
        rd[v]++;
        cd[u]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (rd[i] == 0)
            q.push(i);
        dp[i][a[i]] = 1;
    }
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto &i : mp1[t])
        {
            if (--rd[i] == 0)
                q.push(i);
            for (int j = 1; j <= a[i]; j++)
                dp[i][a[i]] = max(dp[i][a[i]], dp[t][j] + 1);
            for (int j = 1; j <= 10; j++)
                dp[i][j] = max(dp[i][j], dp[t][j]);
        }
    }
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= 10; j++)
            ans = max(ans, dp[i][j]);
    printf("%lld", ans);
    return 0;
}