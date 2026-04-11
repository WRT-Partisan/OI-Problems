/*
 * @FilePath: \c++\CCPCDBG.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 13:59:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, u, v, d[100005], ans, bk;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, d[u]++, d[v]++;
    for (int i = 1; i <= n; i++)
        if (d[i] % 2)
            ans++;
    cout << ans / 2 << "\n";
    for (int i = 1; i <= n; i++)
    {
        if (d[i] % 2)
        {
            if (bk == 0)
                cout << i << " ", bk = 1;
            else
                cout << i << "\n", bk = 0;
        }
    }
    return 0;
}