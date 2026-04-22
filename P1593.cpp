/*
 * @FilePath: \c++\P1593.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-16 16:14:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 9901;
int a, b, ans = 1, num;
int qp(int a, int b)
{
    int res = 1;
    for (; b; (a *= a) %= MOD, b >>= 1)
        if (b & 1)
            (res *= a) %= MOD;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> a >> b;
    for (int i = 2; i <= a; i++)
    {
        if (a % i == 0)
        {
            num = 0;
            while (a % i == 0)
                num++, a /= i;
            if ((i - 1) % MOD == 0)
                (ans *= num * b + 1) %= MOD;
            else
                (ans *= (qp(i, num * b + 1) - 1) * qp(i - 1, MOD - 2) % MOD) %= MOD;
        }
    }
    cout << (ans + MOD) % MOD;
    return 0;
}