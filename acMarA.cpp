/*
 * @FilePath: \c++\acmarA.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-15 18:14:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], temp;
signed main()
{
    freopen("deco.in", "r", stdin);
    freopen("deco.out", "w", stdout);
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i <= n / 2; i++)
    {
        if (a[i] != a[n - i + 1])
        {
            temp++;
            if (a[i] < a[n - i + 1])
                a[n - i + 1] = a[i];
            else
                a[i] = a[n - i + 1];
        }
    }
    if (temp == 0)
    {
        for (int i = 1; i <= n / 2; i++)
        {
            if (a[i] != 1)
            {
                a[i] = a[n - i + 1] = 1;
                temp = 2;
                break;
            }
        }
        if (temp == 0 && n % 2 && a[(n + 1) / 2] > 1)
            a[(n + 1) / 2] = 1;
    }
    for (int i = 1; i <= n; i++)
        printf("%lld ", a[i]);
    fclose(stdin);
    fclose(stdout);
    return 0;
}