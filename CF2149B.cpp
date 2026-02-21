/*
 * @FilePath: \c++\CF2149B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-06 19:08:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[200005], mx;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        mx = 0;
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a + 1, a + n + 1);
        for (int i = 1; i <= n; i += 2)
            mx = max(mx, a[i + 1] - a[i]);
        cout << mx << "\n";
    }
    return 0;
}