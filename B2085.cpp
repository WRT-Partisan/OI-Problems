/*
 * @FilePath: \c++\B2085.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 10:00:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, prime[300005];
bool is_prime[10000005];
signed main()
{
    scanf("%lld", &n);
    is_prime[0] = is_prime[1] = 1;
    for (int i = 2; i <= 1000000; i++)
    {
        if (!is_prime[i])
            prime[++prime[0]] = i;
        for (int j = 1; j <= prime[0] && i * prime[j] <= 1000000; j++)
        {
            is_prime[i * prime[j]] = 1;
            if (i % prime[j] == 0)
                break;
        }
    }
    printf("%lld", prime[n]);

    return 0;
}