/*
 * @FilePath: \c++\P2016.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-15 20:11:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, op, k, r, dp[1505][2];
vector<int> mp[1505];
void dfs(int x, int f)
{
    dp[x][1] = 1;
    for (auto i : mp[x])
        if (i != f)
            dfs(i, x), dp[x][1] += min(dp[i][0], dp[i][1]), dp[x][0] += dp[i][1];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> op >> k;
        while (k--)
            cin >> r, mp[op].push_back(r), mp[r].push_back(op);
    }
    dfs(0, 1503);
    cout << min(dp[0][0], dp[0][1]);
    return 0;
}