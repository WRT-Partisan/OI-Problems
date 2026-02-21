/*
 * @FilePath: \c++\P4279.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 15:21:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a, s, p;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, p = 1, s = 0;
        for (int i = 1; i <= n; i++)
            cin >> a, s ^= a, p = a == 1 ? p : 0;
        cout << ((p && (n % 2 == 0)) || (!p && s) ? "John\n" : "Brother\n");
    }
    return 0;
}