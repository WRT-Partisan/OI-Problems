/*
 * @FilePath: \c++\ABC454C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 19:47:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, d[300005], ans;
vector<int> mp[300005];
queue<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v);
    d[1] = 1, q.push(1);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
            if (d[i] == 0)
                d[i] = d[t] + 1, q.push(i);
    }
    for (int i = 1; i <= n; i++)
        ans += d[i] > 0;
    cout << ans;
    return 0;
}