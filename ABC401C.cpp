/*
 * @FilePath: \c++\ABC401C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 20:07:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9;
int n, k, sum, a[1000005];
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 0; i <= n; i++)
    {
        if (i < k)
            a[i] = 1, sum = (sum + 1) % MOD;
        else
            a[i] = sum, sum = (sum - a[i - k] + MOD) % MOD, sum += a[i], sum %= MOD;
    }
    printf("%lld", a[n]);
    return 0;
}