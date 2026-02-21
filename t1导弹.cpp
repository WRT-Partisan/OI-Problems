/*
 * @FilePath: \c++\t1导弹.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-28 13:07:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n;
bool ans[105][105];
signed main()
{
    // freopen("missile.in", "r", stdin);
    // freopen("missile.out", "w", stdout);

    scanf("%lld", &n);
    if (n == 1)
        printf("#");
    else
    {
        for (int sum = 2; sum <= n * 2; sum += 5)
            for (int i = 1; i < sum; i++)
                if (i <= n && sum - i <= n)
                    ans[i][sum - i] = 1;
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (ans[i][j])
                    printf("#");
                else
                    printf(".");
            }
            printf("\n");
        }
    }

    // fclose(stdin);
    // fclose(stdout);
    return 0;
}