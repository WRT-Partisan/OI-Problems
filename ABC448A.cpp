/*
 * @FilePath: \c++\ABC448A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 19:52:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, x, a;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> x;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        if (a < x)
            x = a, cout << "1\n";
        else
            cout << "0\n";
    }
    return 0;
}