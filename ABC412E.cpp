/*
 * @FilePath: \c++\ABC412E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-10 20:34:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int l, r, prime[6000005], ans;
bool is_prime[10000005];
void euler(int x)
{
    is_prime[0] = is_prime[1] = 1;
    for (int i = 2; i <= x; i++)
    {
        if (!is_prime[i])
            prime[++prime[0]] = i;
        for (int j = 1; j <= prime[0] && i * prime[j] <= x; j++)
        {
            is_prime[i * prime[j]] = 1;
            if (i % prime[j] == 0)
                break;
        }
    }
}
signed main()
{
    cin >> l >> r;
    euler(10000000);
    for (int i = 1; i <= prime[0]; i++)
    {
        int num = prime[i] * prime[i];
        while (num <= r && num > 0)
        {
            if (num > l)
                ans++;
            num *= prime[i];
        }
    }
    cout << ans + 1;
    return 0;
}