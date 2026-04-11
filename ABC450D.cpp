/*
 * @FilePath: \c++\ABC450D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-21 19:56:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], k, ans = 0;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] %= k;
    sort(a + 1, a + n + 1);
    for (int i = 1; i < n; i++)
        ans = max(ans, a[i + 1] - a[i]);
    ans = max(ans, a[1] + k - a[n]);
    cout << k - ans;
    return 0;
}