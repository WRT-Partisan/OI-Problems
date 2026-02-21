/*
 * @FilePath: \c++\P1469.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-11 20:28:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a, ans ^= a;
    cout << ans;
    return 0;
}