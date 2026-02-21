/*
 * @FilePath: \c++\CF279B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 15:56:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[100005], s, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int l = 1, r = 0; l <= n; l++)
    {
        while (r < n && s + a[r + 1] <= m)
            s += a[++r];
        ans = max(ans, r - l + 1);
        s -= a[l];
    }
    cout << ans;
    return 0;
}