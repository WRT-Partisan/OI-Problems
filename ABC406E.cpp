/*
 * @FilePath: \c++\ABC406E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 21:10:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244353;
int t, n, k, num[65], cnt;
signed main()
{
    cin >> t;
    for (int i = 1; i <= n; i++)
    {
        cnt = 0;
        memset(num, 0, sizeof(num));
        cin >> n >> k;
        while (n > 0)
            num[++cnt] = n & 1, n >>= 1;
    }
    return 0;
}