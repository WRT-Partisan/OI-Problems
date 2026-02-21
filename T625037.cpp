/*
 * @FilePath: \c++\T625037.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-07 14:02:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n;
        int rt = sqrt(n);
        cout << rt / 3 << "\n";
    }
    return 0;
}