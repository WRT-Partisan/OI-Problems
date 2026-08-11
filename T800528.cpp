/*
 * @FilePath: \c++\T800528.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-07 13:55:31
 */
#include <bits/stdc++.h>
using namespace std;
int n, a[200005], ans, b[200005], nt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int k = n; k >= 1; k--)
    {
        if (ans >= a[k] - 1)
            break;
        nt = 0;
        for (int i = 1; i <= n; i++)
            if (i != k)
                b[++nt] = a[i] % a[k];
        sort(b + 1, b + nt + 1);
        for (int i = 1; i < nt; i++)
        {
            int it = lower_bound(b + i + 1, b + nt + 1, a[k] - b[i]) - b - 1;
            if (it > i && it <= nt)
                ans = max(ans, (b[i] + b[it]) % a[k]);
            ans = max(ans, (b[i] + b[nt]) % a[k]);
        }
    }
    cout << ans;
    return 0;
}