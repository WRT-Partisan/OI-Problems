/*
 * @FilePath: \c++\ABC425E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 20:20:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, m, n, c[300005], ans, fac[300005];
signed main()
{
    cin >> t >> m;
    fac[0] = fac[1] = 1;
    for (int i = 2; i <= n; i++)
        fac[i] = fac[i - 1] * i % m;
    while (t--)
    {
        ans = 1;
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> c[i];
    }
    return 0;
}