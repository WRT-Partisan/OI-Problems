/*
 * @FilePath: \c++\P9118.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-18 08:29:32
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-18 15:41:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n, k, ans, pf;
unordered_map<int, int> mp;
signed main()
{
    scanf("%lld%lld", &n, &k);
    if (k == 1)
        printf("%lld", n);
    else if (k >= 60)
        printf("1");
    else
    {
        for (int i = 2; i * i * i <= n; i++)
        {
            int a = i * i, e = 2;
            while (a <= n / i)
            {
                a *= i;
                e++;
                if (e < k || mp[a])
                    continue;
                if ((int)(sqrtl(a)) * (int)(sqrtl(a)) == a)
                    pf++;
                mp[a] = 1;
                ans++;
            }
        }
        if (k > 2)
            printf("%lld", ans + 1);
        else
            printf("%lld", (int)(sqrtl(n)) + ans - pf);
    }

    return 0;
}