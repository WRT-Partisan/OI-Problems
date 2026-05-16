/*
 * @FilePath: \c++\CF2228A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 22:35:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, w, a[3];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, memset(a, 0, sizeof(a));
        for (int i = 1; i <= n; i++)
            cin >> w, a[w % 3]++;
        cout << a[0] + min(a[1], a[2]) + (max(a[1], a[2]) - min(a[1], a[2])) / 3 << "\n";
    }
    return 0;
}