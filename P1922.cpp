/*
 * @FilePath: \c++\P1922.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-16 10:37:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, u, v, dp[100005];
vector<int> mp[100005];
void dfs(int x, int f)
{
    int sum = 1;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        if (mp[i].size() == 1)
            sum++;
        else
            dfs(i, x), dp[x] += dp[i];
    }
    dp[x] += sum / 2;
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i < n; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u].push_back(v);
        mp[v].push_back(u);
    }
    dfs(1, 0);
    printf("%lld", dp[1]);
    return 0;
}