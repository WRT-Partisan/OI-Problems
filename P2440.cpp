/*
 * @FilePath: \c++\P2440.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-17 18:36:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, a[100005], l = 1, r = 1e8, ans;
bool check(int x)
{
    int res = 0;
    for (int i = 1; i <= n; i++)
        res += a[i] / x;
    return res >= k;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (check(mid))
            l = mid + 1, ans = mid;
        else
            r = mid - 1;
    }
    cout << ans;
    return 0;
}