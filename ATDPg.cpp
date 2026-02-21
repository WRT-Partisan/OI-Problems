/*
 * @FilePath: \c++\ATDPg.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 11:27:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, st;
};
int n, m, u, v, rd[100005], dis[100005];
bool book[100005];
vector<int> mp[100005];
void dfs(int x)
{
    if (dis[x])
        return;
    dis[x] = -1;
    for (auto i : mp[x])
        dfs(i), dis[x] = max(dis[x], dis[i]);
    dis[x]++;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v);
    for (int i = 1; i <= n; i++)
        dfs(i);
    cout << *max_element(dis + 1, dis + n + 1);
    return 0;
}