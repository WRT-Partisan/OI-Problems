/*
 * @FilePath: \c++\P11229.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-03 16:15:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, f[10] = {6, 2, 5, 5, 4, 5, 6, 3, 7, 6};
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld", &n);
        if (n == 0)
            printf("-1");
        else if (n == 1)
            printf("-1");
        else if (n == 2)
            printf("1");
        else if (n == 3)
            printf("7");
        else if (n == 4)
            printf("4");
        else if (n == 5)
            printf("2");
        else if (n == 6)
            printf("6");
        else if (n % 7 == 0)
            for (int i = 1; i <= n / 7; i++)
                printf("8");
        else if (n % 7 == 1)
        {
            printf("10");
            for (int i = 1; i <= (n - 8) / 7; i++)
                printf("8");
        }
        else if (n % 7 == 2)
        {
            printf("1");
            for (int i = 1; i <= (n - 2) / 7; i++)
                printf("8");
        }
        else if (n % 7 == 3)
        {
            if (n == 10)
                printf("22");
            else
            {
                printf("200");
                for (int i = 1; i <= (n - 17) / 7; i++)
                    printf("8");
            }
        }
        else if (n % 7 == 4)
        {
            printf("20");
            for (int i = 1; i <= (n - 5) / 7; i++)
                printf("8");
        }
        else if (n % 7 == 5)
        {
            printf("2");
            for (int i = 1; i <= (n - 5) / 7; i++)
                printf("8");
        }
        else if (n % 7 == 6)
        {
            printf("6");
            for (int i = 1; i <= (n - 6) / 7; i++)
                printf("8");
        }
        printf("\n");
    }
    return 0;
}