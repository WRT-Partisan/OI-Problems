/*
 * @FilePath: \c++\ABC468A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-25 19:45:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[105], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 2; i < n; i++)
        ans += a[i] > a[i - 1] && a[i] > a[i + 1];
    cout << ans;
    return 0;
}