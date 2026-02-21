/*
 * @FilePath: \c++\CF1324F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 14:45:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[200005], u, v, sum[200005], ans[200005];
vector<int> mp[200005];
void dfs(int x, int f)
{
    sum[x] = a[x];
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dfs(i, x);
        if (sum[i] > 0)
            sum[x] += sum[i];
    }
}
void dp(int x, int f)
{
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        ans[i] = max(0ll, ans[x] - max(0ll, sum[i])) + sum[i];
        dp(i, x);
    }
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] == 0)
            a[i] = -1;
    }
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    ans[1] = sum[1];
    dp(1, 0);
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    return 0;
}