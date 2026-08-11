/*
 * @FilePath: \c++\Q9868.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-09 13:28:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, a, b;
int dfs(int a, int b, int d)
{
    if (a == 0 || b == 0)
        return 1;
    if (d > 20)
        return 1e18;
    return min(dfs(a - __gcd(a, b), b, d + 1), dfs(a, b - __gcd(a, b), d + 1)) + 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
        cin >> a >> b, cout << dfs(a, b, 0) << "\n";
    return 0;
}