/*
 * @FilePath: \c++\CF2149A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-06 19:05:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a[10], sum0, sum1;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        sum0 = sum1 = 0;
        cin >> n;
        for (int i = 1; i <= n; i++)
            cin >> a[i], sum1 += a[i] == -1, sum0 += a[i] == 0;
        cout << (sum1 % 2) * 2 + sum0 << "\n";
    }
    return 0;
}