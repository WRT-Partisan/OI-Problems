/*
 * @FilePath: \c++\CF1361A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 15:08:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, id;
    bool operator<(const Node &a) const { return this->x < a.x; }
} ans[500005];
int n, m, u, v, a[500005], cnt, b[500005], ds[500005];
vector<int> mp[500005], dt[500005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    for (int i = 1; i <= n; i++)
        cin >> a[i], ans[i] = {a[i], i};
    sort(ans + 1, ans + n + 1);
    for (int i = 1; i <= n; i++)
    {
        if (a[ans[i].id] > (int)(mp[ans[i].id].size()) + 1)
            cout << -1, exit(0);
        for (int j = 1; j <= (int)(mp[ans[i].id].size()); j++)
            b[j] = 1;
        for (auto j : mp[ans[i].id])
        {
            if (a[j] == a[ans[i].id])
                cout << -1, exit(0);
            else
                b[a[j]] = 0;
        }
        for (int j = 1; j < a[ans[i].id]; j++)
            if (b[j] == 1)
                cout << -1, exit(0);
    }
    for (int i = 1; i <= n; i++)
        cout << ans[i].id << " ";
    return 0;
}