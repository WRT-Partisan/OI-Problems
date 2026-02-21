/*
 * @FilePath: \c++\P8254.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-11 16:12:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, ans, t[1005], b, s[10005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++)
            cin >> b, s[j] += b;
    for (int i = 1; i <= n; i++)
        cin >> b, ans += b == (s[i] * 2 > m ? 1 : 0);
    cout << ans;
    return 0;
}