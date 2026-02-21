/*
 * @FilePath: \c++\CF1119D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-29 16:03:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], s[100005], q, l, r, d[100005], cnt;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int i = 1; i < n; i++)
        if (a[i + 1] != a[i])
            d[++cnt] = a[i + 1] - a[i] - 1;
    sort(d + 1, d + cnt + 1);
    for (int i = 1; i <= cnt; i++)
        s[i] = s[i - 1] + d[i];
    cin >> q;
    while (q--)
    {
        cin >> l >> r;
        int p = upper_bound(d + 1, d + cnt + 1, r - l) - d - 1;
        cout << cnt + 1 + s[p] + (cnt + 1 - p) * (r - l) << " ";
    }
    return 0;
}