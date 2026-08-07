/*
 * @FilePath: \c++\CF106626G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-05 14:21:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, q, k, a, u, v, ans;
set<int> st[200005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m >> q;
        for (int i = 1; i <= n; i++)
            st[i].clear();
        for (int i = 1; i <= m; i++)
        {
            cin >> k;
            while (k--)
                cin >> a, st[a].insert(i);
        }
        while (q--)
        {
            cin >> u >> v, ans = 0;
            for (int i = 1; i <= m; i++)
                if (st[u].count(i) && st[v].count(i))
                    ans++;
            cout << ans << "\n";
        }
    }
    return 0;
}