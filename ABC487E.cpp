/*
 * @FilePath: \c++\ABC487E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-12-05 19:48:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int qp(int a, int b)
{
    int res = 1;
    for (; b; b >>= 1, a = a * a % MOD)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    return 0;
}