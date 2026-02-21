/*
 * @FilePath: \c++\CF1060C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 15:25:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[2005], b[2005], x, sa[2005], sb[2005], ma[2005], mb[2005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], sa[i] = sa[i - 1] + a[i], ma[i] = 1e9;
    for (int i = 1; i <= m; i++)
        cin >> b[i], sb[i] = sb[i - 1] + b[i], mb[i] = 1e9;
    cin >> x;
    for (int l = 1; l <= n; l++)
        for (int r = l; r <= n; r++)
            ma[r - l + 1] = min(ma[r - l + 1], sa[r] - sa[l - 1]);
    for (int l = 1; l <= m; l++)
        for (int r = l; r <= m; r++)
            mb[r - l + 1] = min(mb[r - l + 1], sb[r] - sb[l - 1]);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if (ma[i] * mb[j] <= x)
                ans = max(ans, i * j);
    cout << ans;
    return 0;
}