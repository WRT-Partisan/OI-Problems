/*
 * @FilePath: \c++\ABC438B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-27 19:52:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, ans = 1e18;
string s, t;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> s >> t;
    for (int i = 0; i < n - m + 1; i++)
    {
        int res = 0;
        for (int j = 0; j < m; j++)
            res += (s[i + j] - t[j] + 10) % 10;
        ans = min(ans, res);
    }
    cout << ans;
    return 0;
}