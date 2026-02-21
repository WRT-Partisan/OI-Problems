/*
 * @FilePath: \c++\CF1879D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-29 15:27:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244353;
int n, a[300005], ans;
int cal(int x)
{
    int ans = 0, c0 = 1, c1 = 0, s0 = 0, s1 = 0, w = 0;
    for (int i = 1; i <= n; i++)
    {
        w += ((a[i] & x) > 0);
        if (w & 1)
            ans = (ans + c0 * i - s0) % MOD, c1++, s1 += i;
        else
            ans = (ans + c1 * i - s1) % MOD, c0++, s0 += i;
    }
    return ans;
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 0; i < 31; i++)
        ans = (ans + (1 << i) * cal(1 << i)) % MOD;
    cout << ans;
    return 0;
}