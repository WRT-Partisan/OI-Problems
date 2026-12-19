/*
 * @FilePath: \c++\P1029.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-09-02 21:05:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int x, y, ans, lm;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x >> y, lm = sqrt(x * y);
    for (int i = 1; i <= lm; i++)
        if (x * y % i == 0 && __gcd(i, x * y / i) == x)
            ans += 2;
    cout << ans - (x == y);
    return 0;
}