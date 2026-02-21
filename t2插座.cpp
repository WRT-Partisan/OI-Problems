/*
 * @FilePath: \c++\t2插座.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-28 13:21:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, s, w[200005], ans, sum;
signed main()
{
    scanf("%lld%lld", &n, &s);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &w[i]);
    sort(w + 1, w + n + 1);
    // if (s == 0)
    // {
    //     printf("0");
    //     return 0;
    // }
    // if (s == 1)
    // {
    //     printf("1");
    //     return 0;
    // }
    // if (n == 1)
    // {
    //     printf("1");
    //     return 0;
    // }
    // if (s == 2)
    // {
    //     printf("2");
    //     return 0;
    // }
    // if (n == 2)
    // {
    //     printf("2");
    //     return 0;
    // }
    n -= 2;
    s -= 2;
    ans += 2;
    for (int i = 1; i <= n; i++)
    {
        if (s * 3 + sum < w[i])
            break;
        if (sum == 0)
        {
            ans++;
            s -= w[i] / 3;
            w[i] %= 3;
            if (w[i] > 0)
            {
                s--;
                sum = 3 - w[i];
            }
        }
        else
        {
            ans++;
            w[i] -= sum;
            int num = (w[i] + 2) / 3;
            s -= num;
            sum = 0;
        }
    }
    printf("%lld", ans);

    return 0;
}