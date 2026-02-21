/*
 * @FilePath: \c++\ABC406B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 20:02:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k;
ull a, ans = 1, maxx = 1;
signed main()
{
    cin >> n >> k;
    for (int i = 1; i <= k; i++)
        maxx *= 10;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        if (ans > maxx / a)
            ans = 1;
        else
        {
            ans *= a;
            if (ans >= maxx)
                ans = 1;
        }
    }
    cout << ans;
    return 0;
}