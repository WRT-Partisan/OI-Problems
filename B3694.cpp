/*
 * @FilePath: \c++\B3694.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-30 16:37:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[100005], b[100005], c[100005], cnt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i], b[i] = a[i];
        sort(b + 1, b + n + 1);
        cnt = unique(b + 1, b + n + 1) - b - 1;
        for (int i = 1; i <= n; i++)
            c[i] = lower_bound(b + 1, b + cnt + 1, a[i]) - b;
        for (int i = 1; i <= n; i++)
            cout << c[i] << " ";
        cout << "\n";
    }
    return 0;
}