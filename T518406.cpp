/*
 * @FilePath: \c++\T518406.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-03 15:09:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, val[100005], w, l, r, u, d, s[100005], stmax[100005][30], stmin[100005][30];
void init()
{
    for (int i = 1; i <= n; i++)
        stmax[i][0] = s[i];
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            stmax[i][j] = max(stmax[i][j - 1], stmax[i + (1 << (j - 1))][j - 1]);
    for (int i = 1; i <= n; i++)
        stmin[i][0] = s[i];
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            stmin[i][j] = min(stmin[i][j - 1], stmin[i + (1 << (j - 1))][j - 1]);
}
int askmax(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return max(stmax[l][x], stmax[r - (1 << x) + 1][x]);
}
int askmin(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return min(stmin[l][x], stmin[r - (1 << x) + 1][x]);
}
signed main()
{
    scanf("%lld%lld", &n, &q);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &val[i]);
        s[i] = s[i - 1] + val[i];
    }
    init();
    while (q--)
    {
        scanf("%lld%lld%lld%lld%lld", &w, &l, &r, &u, &d);
        int lt = l, rt = n, mid = 0;
        while (lt < rt)
        {
            mid = (lt + rt + 1) / 2;
            if (askmax(lt, mid) - s[l - 1] + w <= u && askmin(lt, mid) - s[l - 1] + w >= d)
                lt = mid;
            else
                rt = mid - 1;
        }
        if (lt<r)
            printf("None\n");
        else
            printf("%lld\n", lt);
    }

    return 0;
}