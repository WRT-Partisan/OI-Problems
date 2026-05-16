/*
 * @FilePath: \c++\CF2228B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 22:38:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, x1, x2, k;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> x1 >> x2 >> k;
        if (n <= 3)
            cout << "1\n";
        else
            cout << k + min(max(x1 - x2, x2 - x1), min(x1 + n - x2, x2 + n - x1)) << "\n";
    }
    return 0;
}