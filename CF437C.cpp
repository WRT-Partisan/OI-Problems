/*
 * @FilePath: \c++\CF437C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-29 14:20:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[100005], u, v, ans;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> u >> v, ans += min(a[u], a[v]);
    cout << ans;
    return 0;
}