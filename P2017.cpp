/*
 * @FilePath: \c++\P2017.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-02 15:59:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, k, u, v, rd[100005], a[100005], s[100005];
vector<int> mp[100005];
queue<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, rd[v]++, mp[u].push_back(v);
    for (int i = 1; i <= n; i++)
        if (!rd[i])
            q.push(i);
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), s[++s[0]] = t;
        for (auto i : mp[t])
        {
            rd[i]--;
            if (!rd[i])
                q.push(i);
        }
    }
    for (int i = 1; i <= n; i++)
        a[s[i]] = i;
    for (int i = 1; i <= k; i++)
    {
        cin >> u >> v;
        if (a[u] > a[v])
            swap(u, v);
        cout << u << " " << v << "\n";
    }
    return 0;
}