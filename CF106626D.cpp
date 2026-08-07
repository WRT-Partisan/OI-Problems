/*
 * @FilePath: \c++\CF106626D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-05 14:40:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, m, k, a[200005], b[200005], c[200005], lis[200005], cnt, nt, num;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> m >> k, num = (1ll << k) - 1, cnt = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], a[i] = num ^ a[i], c[i] = a[i];
        for (int i = 1; i <= m; i++)
            cin >> b[i], c[i + n] = b[i];
        sort(c + 1, c + n + m + 1);
        nt = unique(c + 1, c + n + m + 1) - c - 1;
        for (int i = 1; i <= n; i++)
            a[i] = lower_bound(c + 1, c + nt + 1, a[i]) - c;
        for (int i = 1; i <= m; i++)
            b[i] = lower_bound(c + 1, c + nt + 1, b[i]) - c;
        for (int i = 1; i <= nt; i++)
            c[i] = -1;
        for (int i = 1; i <= m; i++)
            c[b[i]] = i;
        for (int i = 1; i <= n; i++)
            a[i] = c[a[i]];
        for (int i = 1; i <= n; i++)
            lis[i] = 0;
        for (int i = 1; i <= n; i++)
        {
            if (a[i] == -1)
                continue;
            int it = lower_bound(lis + 1, lis + cnt + 1, a[i]) - lis;
            if (it > cnt)
                lis[++cnt] = a[i];
            else
                lis[it] = a[i];
        }
        cout << cnt << "\n";
    }
    return 0;
}