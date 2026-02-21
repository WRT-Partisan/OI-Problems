/*
 * @FilePath: \c++\CF1320B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 15:54:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, k, p[200005], book[200005], d[200005], ans, s;
vector<int> mp[200005], fmp[200005];
queue<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), fmp[v].push_back(u);
    cin >> k;
    for (int i = 1; i <= k; i++)
        cin >> p[i];
    q.push(p[k]), book[p[k]] = 1;
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : fmp[t])
            if (!book[i])
                q.push(i), d[i] = d[t] + 1, book[i] = 1;
    }
    for (int i = 1; i < k; i++)
    {
        bool t1 = 0, t2 = 0;
        for (auto j : mp[p[i]])
        {
            if (d[j] < d[p[i + 1]])
                t1 = 1;
            else if (p[i + 1] != j && d[j] == d[p[i + 1]])
                t2 = 1;
        }
        if (t1)
            ans++;
        else if (t2)
            s++;
    }
    cout << ans << " " << ans + s;
    return 0;
}