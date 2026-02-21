/*
 * @FilePath: \c++\CF219D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-25 16:17:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v;
    bool w;
};
int n, u, v, d[200005], ans = 1e15;
vector<Node> mp[200005];
vector<int> minn;
void dfs(int x, int f)
{
    for (auto i : mp[x])
        if (i.v != f)
            dfs(i.v, x), d[x] += d[i.v] + i.w;
}
void magic(int u, int v, bool w)
{
    d[u] -= d[v] + w;
    d[v] += d[u] + (!w);
}
void dp(int x, int f)
{
    if (d[x] < ans)
        ans = d[x], minn.clear(), minn.push_back(x);
    else if (d[x] == ans)
        minn.push_back(x);
    for (auto i : mp[x])
        if (i.v != f)
            magic(x, i.v, i.w), dp(i.v, x), magic(i.v, x, !i.w);
}
signed main()
{
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back({v, 0}), mp[v].push_back({u, 1});
    dfs(1, 0);
    dp(1, 0);
    sort(minn.begin(), minn.end());
    cout << ans << "\n";
    for (auto i : minn)
        cout << i << " ";
    return 0;
}