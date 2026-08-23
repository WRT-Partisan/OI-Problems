/*
 * @FilePath: \c++\CF1174F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-21 15:40:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, u, v, sz[200005], sn[200005], d[200005], dep, a[200005], md[200005];
vector<int> mp[200005];
void dfs(int x, int fa)
{
    sz[x] = 1, sn[x] = 0, d[x] = d[fa] + 1, md[x] = d[x];
    for (auto i : mp[x])
    {
        if (i != fa)
        {
            dfs(i, x), sz[x] += sz[i], md[x] = max(md[x], md[i]);
            if (sz[i] > sz[sn[x]] && md[i] >= dep)
                sn[x] = i;
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    cout << "d 1" << endl, cin >> dep, dep++;
    dfs(1, 0);
    for (int x = 1;;)
    {
        if (d[x] == dep)
        {
            cout << "d " << x << endl;
            cin >> u;
            if (u == 0)
            {
                cout << "! " << x << endl;
                return 0;
            }
            x = a[d[x] - u / 2];
            cout << "s " << x << endl;
            cin >> x;
            if (d[x] == dep)
            {
                cout << "! " << x << endl;
                return 0;
            }
        }
        a[d[x]] = x, x = sn[x];
    }
    return 0;
}