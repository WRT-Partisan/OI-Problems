/*
 * @FilePath: \c++\CF1822F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 15:14:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, k, c, u, v, dep[200005], mxdep[200005], fm[200005], sm[200005], ans[200005], maxx;
vector<int> mp[200005];
void dfs(int x, int f)
{
    mxdep[x] = dep[x];
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        dep[i] = dep[x] + 1;
        dfs(i, x);
        mxdep[x] = max(mxdep[x], mxdep[i]);
        if (fm[x] == 0 || mxdep[i] > mxdep[fm[x]]) //
            sm[x] = fm[x], fm[x] = i;
        else if (sm[x] == 0 || mxdep[i] > mxdep[sm[x]]) //
            sm[x] = i;
    }
}
void dp(int x, int f, int d)
{
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        int num = 0;
        if (fm[x] != i)
            num = mxdep[fm[x]] - dep[x];
        else if (sm[x])
            num = mxdep[sm[x]] - dep[x];
        num = max(num + 1, d + 1);
        ans[i] = max(num, mxdep[i] - dep[i]);
        dp(i, x, num);
    }
}
signed main()
{
    cin >> t;
    while (t--)
    {
        maxx = 0;
        for (int i = 1; i <= n; i++)
            mp[i].clear(), fm[i] = sm[i] = dep[i] = mxdep[i] = ans[i] = 0;
        cin >> n >> k >> c;
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        dfs(1, 0);
        ans[1] = mxdep[1];
        for (auto i : mp[1])
        {
            if (fm[1] != i)
            {
                ans[i] = max(mxdep[fm[1]] + 1, mxdep[i] - dep[i]);
                dp(i, 1, mxdep[fm[1]] + 1);
            }
            else
            {
                ans[i] = max(mxdep[sm[1]] + 1, mxdep[i] - dep[i]);
                dp(i, 1, mxdep[sm[1]] + 1);
            }
        }
        for (int i = 1; i <= n; i++)
            maxx = max(maxx, ans[i] * k - dep[i] * c);
        cout << maxx << "\n";
    }
    return 0;
}