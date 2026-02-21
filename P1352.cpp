/*
 * @FilePath: \c++\P1352.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 09:49:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[6005], l, k, rd[6005], dp[6005][2], rt;
vector<int> mp[6005];
void dfs(int x, int f)
{
    dp[x][1] = a[x];
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), dp[x][0] += max(dp[i][0], dp[i][1]), dp[x][1] += dp[i][0];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i < n; i++)
        cin >> l >> k, rd[l]++, mp[l].push_back(k), mp[k].push_back(l);
    for (int i = 1; i <= n; i++)
        if (rd[i] == 0)
            rt = i;
    dfs(rt, 0);
    cout << max(dp[rt][1], dp[rt][0]);
    return 0;
}