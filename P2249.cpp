/*
 * @FilePath: \c++\P2249.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-30 16:20:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[1000005], q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    while (m--)
    {
        cin >> q;
        int ans = 0, l = 1, r = n;
        while (l <= r)
        {
            int mid = (l + r) >> 1;
            if (a[mid] >= q)
                r = mid - 1, ans = mid;
            else
                l = mid + 1;
        }
        cout << (a[ans] == q ? ans : -1) << " ";
    }
    return 0;
}