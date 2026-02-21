/*
 * @FilePath: \c++\CF1118F1.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-30 19:16:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[300005], u, v, s1[300005], s2[300005], sum1, sum2, ans;
vector<int> mp[300005];
void dfs(int x, int f)
{
    s1[x] = a[x] == 1;
    s2[x] = a[x] == 2;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dfs(i, x);
        s1[x] += s1[i];
        s2[x] += s2[i];
    }
    for (auto i = mp[x].begin(); i != mp[x].end(); i++)
    {
        if (*i == f)
        {
            mp[x].erase(i);
            break;
        }
    }
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], sum1 += a[i] == 1, sum2 += a[i] == 2;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    dfs(1, 0);
    for (int i = 1; i <= n; i++)
        for (auto j : mp[i])
            if ((s1[j] == sum1 && s2[j] == 0) || (s1[j] == 0 && s2[j] == sum2))
                ans++;
    cout << ans;
    return 0;
}