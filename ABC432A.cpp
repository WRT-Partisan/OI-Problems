/*
 * @FilePath: \c++\ABC432A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-15 19:55:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, c;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b >> c;
    cout << max({a, b, c}) << a + b + c - max({a, b, c}) - min({a, b, c}) << min({a, b, c});
    return 0;
}