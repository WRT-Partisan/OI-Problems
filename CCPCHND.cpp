/*
 * @FilePath: \c++\CCPCHND.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 13:42:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, nu, s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, nu = n;
    while (nu)
        s += nu % 10, nu /= 10;
    int x = sqrt(s);
    int num = sqrt(n);
    cout << (num * num == n && x * x == s ? "Yes" : "No");
    return 0;
}