/*
 * @FilePath: \c++\ABC435D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 19:56:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, qu, b[300005];
vector<int> mp[300005];
queue<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[v].push_back(u);
    cin >> qu;
    while (qu--)
    {
        cin >> u >> v;
        if (u == 1)
        {
            q.push(v);
            while (!q.empty())
            {
                int t = q.front();
                q.pop();
                if (b[t])
                    continue;
                b[t] = 1;
                for (auto i : mp[t])
                    q.push(i);
            }
        }
        else if (u == 2)
            cout << (b[v] ? "Yes\n" : "No\n");
    }
    return 0;
}