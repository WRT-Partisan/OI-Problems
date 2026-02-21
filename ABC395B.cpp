/*
 * @FilePath: \c++\ABC395B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 20:34:10
 */
/*
 * @FilePath: \c++\ABC395B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 20:34:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
char c[55][55];
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        int j = n - i + 1;
        if (i <= j)
            for (int l = i; l <= j; l++)
                for (int r = i; r <= j; r++)
                    c[l][r] = i % 2 ? '#' : '.';
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
            printf("%c", c[i][j]);
        printf("\n");
    }
    return 0;
}