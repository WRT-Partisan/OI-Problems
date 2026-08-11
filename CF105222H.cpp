/*
 * @FilePath: \c++\CF105222H.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 20:19:50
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
        if (n % 3)
            cout << "0 " << n / 3 + n % 3 << "\n";
        else
            cout << "1 " << n / 3 << "\n";
    }
    return 0;
}