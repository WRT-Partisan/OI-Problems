/*
 * @FilePath: \c++\CCPCDBI.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 14:09:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int _, n, s, t, a[400005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> _;
    while (_--)
    {
        cin >> n >> s >> t;
        if (s > t)
            swap(s, t);
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        if (s == t)
            cout << "Yes\n";
        else if (s <= n && t > n)
            cout << (a[s] == t ? "No\n" : "Yes\n");
        else
            cout << (n >= 3 ? "Yes\n" : "No\n");
    }
    return 0;
}