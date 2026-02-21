/*
 * @FilePath: \c++\ABC409E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 19:56:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w;
};
int n, num[100005], u, v, w, dp[100005];
vector<Node> mp[100005];
bool book[100005];
void dfs(int x)
{
    book[x] = 1;
    for (auto i : mp[x])
        if (!book[i.v])
            dfs(i.v), num[x] += num[i.v], dp[x] += max(num[i.v], -num[i.v]) * i.w + dp[i.v];
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> num[i];
    for (int i = 1; i < n; i++)
    {
        cin >> u >> v >> w;
        mp[u].push_back({v, w});
        mp[v].push_back({u, w});
    }
    dfs(1);
    cout << dp[1];
    return 0;
}