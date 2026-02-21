/*
 * @FilePath: \c++\P1038.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 09:15:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, p, c[105], u[105], x, y, w, rd[105];
vector<pair<int, int>> mp[105];
queue<int> q;
vector<pair<int, int>> ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
        cin >> c[i] >> u[i];
    while (p--)
        cin >> x >> y >> w, mp[x].emplace_back(y, w), rd[y]++;
    for (int i = 1; i <= n; i++)
    {
        if (c[i] != 0)
            q.push(i);
        else
            c[i] = -u[i];
    }
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        if (c[t] > 0 && mp[t].empty())
            ans.emplace_back(t, c[t]);
        for (auto &i : mp[t])
        {
            rd[i.first]--;
            if (rd[i.first] == 0)
                q.push(i.first);
            if (c[t] > 0)
                c[i.first] += i.second * c[t];
        }
    }
    sort(ans.begin(), ans.end());
    if (ans.empty())
        cout << "NULL", exit(0);
    for (auto &i : ans)
        cout << i.first << " " << i.second << "\n";
    return 0;
}