/*
 * @FilePath: \c++\acMarD.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-15 19:35:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[100005], l, r, h, lt[100005], rt[100005], lb[100005], rb[100005];
signed main()
{
    freopen("lego.in", "r", stdin);
    freopen("lego.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]), h = max(h, a[i]);
    for (l = 1; l < n; l++)
        if (a[l] >= a[l + 1])
            break;
    for (r = n; r > 1; r++)
        if (a[r] >= a[r - 1])
            break;
    if (l == n || r == 1)
    {
        printf("%lld", h);
        return 0;
    }
    for (int i = l + 1; i <= r; i++)
    {
        if (a[i] <= a[i - 1])
            lb[i] = i - 1, lt[i] = 0;
        else
            lb[i] = lb[i - 1], lt[i] = lt[i - 1] + (i - lb[i]) * (a[i] - a[i - 1]);
    }
    for (int i = r - 1; i >= l; i--)
    {
        if (a[i] <= a[i + 1])
            rb[i] = i + 1, rt[i] = 0;
        else
            rb[i] = rb[i + 1], rt[i] = rt[i + 1] + (rb[i] - i) * (a[i] - a[i + 1]);
    }
    for (int i = l + 1; i <= r - 1; i++)
    {
        int num = m, nu;
        num -= lt[i];
        num -= rt[i];
        nu = a[i] + (num + 2) / 3;
        h = max(h, nu);
    }
    printf("%lld", h);
    fclose(stdin);
    fclose(stdout);
    return 0;
}