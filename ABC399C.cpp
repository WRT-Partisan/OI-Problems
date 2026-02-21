/*
 * @FilePath: \c++\ABC399C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 20:26:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, ans;
vector<int> mp[200005];
bool book[200005];
int dfs(int x)
{
    int res = 1;
    for (auto i : mp[x])
        if (!book[i])
            book[i] = 1, res += dfs(i);
    return res;
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= m; i++)
        scanf("%lld%lld", &u, &v), mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= n; i++)
        if (!book[i])
            book[i] = 1, ans += dfs(i) - 1;
    printf("%lld", m - ans);
    return 0;
}