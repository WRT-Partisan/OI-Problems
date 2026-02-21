/*
 * @FilePath: \c++\P5745.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-30 16:32:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[4000005], s, lt, rt, ans;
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
        if (s > ans)
            lt = l, rt = r, ans = s;
        s -= a[l];
    }
    cout << lt << " " << rt << " " << ans;
    return 0;
}