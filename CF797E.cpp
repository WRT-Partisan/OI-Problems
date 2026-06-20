/*
 * @FilePath: \c++\CF797E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-18 16:20:11
 */
#include <bits/stdc++.h>
using namespace std;
int n, a[100005], q, p, k, bl = 330, ans[340][100005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= bl; i++)
        for (int j = n; j >= 1; j--)
            ans[i][j] = (j + a[j] + i <= n) ? ans[i][j + a[j] + i] + 1 : 1;
    cin >> q;
    while (q--)
    {
        cin >> p >> k;
        if (k <= bl)
            cout << ans[k][p] << "\n";
        else
        {
            int ans = 0;
            while (p <= n)
                p = p + a[p] + k, ans++;
            cout << ans << "\n";
        }
    }
    return 0;
}