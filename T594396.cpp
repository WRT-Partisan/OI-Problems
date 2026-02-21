/*
 * @FilePath: \c++\T594396.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-05 13:35:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, m, k, a[6005][105], num[6005], sk[6005][6005];
bool check2(int x)
{
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (i == j)
                continue;
            else if (a[x][i] != a[x][j] && sk[a[x][i]][a[x][j]] == 0)
                sk[a[x][i]][a[x][j]] = 1;
            else
                return 0;
        }
    }
    return 1;
}
bool check0(int x)
{
    int sum = 0;
    for (int i = 1; i <= m; i++)
        sum += num[a[x][i]];
    for (int i = 1; i <= m; i++)
        num[a[x][i]]++;
    return sum == x - 1;
}
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        memset(num, 0, sizeof(num));
        memset(sk, 0, sizeof(sk));
        scanf("%lld%lld%lld", &n, &m, &k);
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                scanf("%lld", &a[i][j]);
        bool temp = 1;
        for (int i = 1; i <= n; i++)
        {
            if (check2(i) == 0 || check0(i) == 0)
            {
                temp = 0;
                break;
            }
        }
        printf(temp ? "YES\n" : "NO\n");
    }
    return 0;
}