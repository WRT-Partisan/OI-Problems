/*
 * @FilePath: \c++\P10135.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-15 16:26:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, p[100005], a[100005], u, v, sum[100005], leaf, ans;
vector<int> mp[100005];
int dfs(int x, int f)
{
    if (x != 1 && mp[x].size() == 1)
    {
        if (a[x] > 0)
        {
            sum[x] = 1;
            return 0;
        }
        else
        {
            sum[x] = 0;
            return 1;
        }
    }
    int s = 0;
    for (auto i : mp[x])
        if (i != f)
            s += dfs(i, x);
    if (s >= a[x])
    {
        sum[x] = a[x];
        return s - a[x];
    }
    else
    {
        sum[x] = s;
        return 0;
    }
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &p[i]);
    for (int i = 1; i < n; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u].push_back(v);
        mp[v].push_back(u);
    }
    for (int i = 2; i <= n; i++)
        if (mp[i].size() == 1)
            leaf++;
    for (int i = 1; i <= leaf; i++)
        a[p[i]]++;
    dfs(1, 0);
    for (int i = 1; i <= n; i++)
        ans += sum[i];
    printf("%lld", ans);
    return 0;
}