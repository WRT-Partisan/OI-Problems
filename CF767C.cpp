/*
 * @FilePath: \c++\CF767C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-12 17:41:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, v, a[1000005], sum, root, dp[1000005];
vector<int> mp[1000005];
vector<int> ans;
void dfs(int x, int f)
{
    dp[x] = a[x];
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), dp[x] += dp[i];
    if (dp[x] == sum)
        ans.push_back(x), dp[x] = 0;
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld%lld", &v, &a[i]);
        sum += a[i];
        if (v)
            mp[v].push_back(i);
        else
            root = i;
    }
    if (sum % 3)
    {
        printf("-1");
        return 0;
    }
    sum /= 3;
    dfs(root, 0);
    if (ans.size() < 3)
        printf("-1");
    else
        printf("%lld %lld", ans[0], ans[1]);
    return 0;
}