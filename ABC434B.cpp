/*
 * @FilePath: \c++\ABC434B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-29 20:02:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a, b, cnt[105];
double s[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a >> b, cnt[a]++, s[a] += b;
    for (int i = 1; i <= m; i++)
        cout << fixed << setprecision(10) << s[i] / cnt[i] << "\n";
    return 0;
}