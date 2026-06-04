/*
 * @FilePath: \c++\CF2229B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 22:33:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[100005], b[100005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
        {
            cin >> b[i];
            if (a[i] > b[i])
                swap(a[i], b[i]);
        }
        cout << *max_element(a + 1, a + n + 1) + accumulate(b + 1, b + n + 1, 0ll) << "\n";
    }
    return 0;
}