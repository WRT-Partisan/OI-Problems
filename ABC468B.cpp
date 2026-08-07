/*
 * @FilePath: \c++\ABC468B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-25 19:46:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int d, m, b[105], ans;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> m >> d >> s;
    for (int i = 0; i < m; i++)
        if (s[i] == 'G')
            for (int j = max(i - d, 0ll); j <= min(i + d, m - 1); j++)
                b[j] = 1;
    for (int i = 0; i < m; i++)
        ans += b[i] == 0;
    cout << ans;
    return 0;
}