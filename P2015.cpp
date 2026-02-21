/*
 * @FilePath: \c++\P2015.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-12 11:44:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w;
};
int n, q, u, v, w, a[105], dp[105][105], sum[105];
vector<Node> mp[105];
void init(int x, int f)
{
    for (auto i : mp[x])
    {
        if (i.v == f)
            continue;
        a[i.v] = i.w;
        init(i.v, x);
    }
}
void dfs(int x, int f)
{
    dp[x][1] = a[x];
    sum[x] = 1;
    for (auto i : mp[x])
    {
        if (i.v == f)
            continue;
        dfs(i.v, x);
        for (int j = sum[x]; j > 0; j--)
            for (int k = sum[i.v]; k >= 0; k--)
                dp[x][j + k] = max(dp[x][j + k], dp[x][j] + dp[i.v][k]);
        sum[x] += sum[i.v];
    }
}
signed main()
{
    scanf("%lld%lld", &n, &q);
    for (int i = 1; i < n; i++)
    {
        scanf("%lld%lld%lld", &u, &v, &w);
        mp[u].push_back({v, w});
        mp[v].push_back({u, w});
    }
    init(1, 0);
    dfs(1, 0);
    printf("%lld", dp[1][q + 1]);
    return 0;
}