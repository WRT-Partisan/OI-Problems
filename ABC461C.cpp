/*
 * @FilePath: \c++\ABC461C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-06 19:53:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, m, c, v, mx[200005], ans, book[200005];
vector<int> a[200005], f;
vector<pair<int, int>> b;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k >> m;
    for (int i = 1; i <= n; i++)
        cin >> c >> v, a[c].push_back(v);
    for (int i = 1; i <= n; i++)
        sort(a[i].rbegin(), a[i].rend());
    for (int i = 1; i <= n; i++)
        if (!a[i].empty())
            b.push_back({a[i][0], i});
    sort(b.rbegin(), b.rend());
    for (int i = 0; i < m; i++)
        ans += b[i].first, book[b[i].second] = 1;
    for (int i = 1; i <= n; i++)
    {
        if (book[i])
            for (int j = 1; j < a[i].size(); j++)
                f.push_back(a[i][j]);
        else
            for (auto j : a[i])
                f.push_back(j);
    }
    sort(f.rbegin(), f.rend());
    for (int i = 0; i < k - m; i++)
        ans += f[i];
    cout << ans;
    return 0;
}