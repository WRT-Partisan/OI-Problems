/*
 * @FilePath: \c++\CF1679D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 14:10:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, k, a[200005], u, v, l = 1, r = 1e9 + 1, rd[200005], dp[200005];
vector<int> mp[200005], fmp[200005];
queue<int> q;
bool check(int c)
{
    memset(dp, 0, sizeof(dp));
    memset(rd, 0, sizeof(rd));
    while (!q.empty())
        q.pop();
    for (int i = 1; i <= n; i++)
        fmp[i].clear();
    int sz = 0;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] > c)
            continue;
        sz++;
        for (auto j : mp[i])
            if (a[j] <= c)
                fmp[i].push_back(j), rd[j]++;
    }
    if (sz == 0)
        return 0;
    for (int i = 1; i <= n; i++)
        if (rd[i] == 0)
            q.push(i);
    int res = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), res++;
        for (auto i : fmp[t])
        {
            dp[i] = max(dp[i], dp[t] + 1);
            if (!--rd[i])
                q.push(i);
        }
    }
    for (int i = 1; i <= n; i++)
        if (rd[i])
            return 1;
    return *max_element(dp + 1, dp + n + 1) >= k - 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v);
    while (l < r)
    {
        int mid = (l + r) >> 1;
        if (check(mid))
            r = mid;
        else
            l = mid + 1;
    }
    cout << (check(l) ? l : -1);
    return 0;
}