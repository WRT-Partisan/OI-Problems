/*
 * @FilePath: \c++\P3480.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 15:25:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[1005], cf[1005], s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, s = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], cf[i] = a[i] - a[i - 1];
        for (int i = n; i > 0; i -= 2)
            s ^= cf[i];
        cout << (s ? "TAK\n" : "NIE\n");
    }
    return 0;
}