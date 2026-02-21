/*
 * @FilePath: \c++\ABC404B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-03 20:02:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, sum1 = 1, sum2 = 2, sum3 = 3, sum;
char c;
bool t[155][155], s[155][155], s1[155][155], s2[155][155], s3[155][155];
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> c;
            if (c == '.')
                s[i][j] = s3[n - j + 1][i] = s2[n - i + 1][n - j + 1] = s1[j][n - i + 1] = 0;
            else
                s[i][j] = s3[n - j + 1][i] = s2[n - i + 1][n - j + 1] = s1[j][n - i + 1] = 1;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> c;
            if (c == '.')
                t[i][j] = 0;
            else
                t[i][j] = 1;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (s[i][j] != t[i][j])
                sum++;
            if (s1[i][j] != t[i][j])
                sum1++;
            if (s2[i][j] != t[i][j])
                sum2++;
            if (s3[i][j] != t[i][j])
                sum3++;
        }
    }
    cout << min({sum, sum1, sum2, sum3});
    return 0;
}