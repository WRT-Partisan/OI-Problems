/*
 * @FilePath: \c++\CF1363C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 16:24:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, x, u, v, d[1005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> x, memset(d, 0, sizeof(d));
        for (int i = 1; i < n; i++)
            cin >> u >> v, d[u]++, d[v]++;
        cout << (d[x] <= 1 || !(n % 2) ? "Ayush\n" : "Ashish\n");
    }
    return 0;
}