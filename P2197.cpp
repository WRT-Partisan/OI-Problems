/*
 * @FilePath: \c++\P2197.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 14:46:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a, s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, s = 0;
        for (int i = 1; i <= n; i++)
            cin >> a, s ^= a;
        cout << (s ? "Yes\n" : "No\n");
    }
    return 0;
}