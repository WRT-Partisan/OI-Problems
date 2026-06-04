/*
 * @FilePath: \c++\ABC460A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 19:55:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    while (m > 0)
        m = n % m, ans++;
    cout << ans;
    return 0;
}