/*
 * @FilePath: \c++\CCPCDBA.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 13:53:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[100005], rt[100005], lt[100005], stm[100005][30], stg[100005][30], lg[100005], ans;
void init()
{
    for (int i = 1; i <= n; i++)
        stm[i][0] = stg[i][0] = a[i], lg[i + 1] = lg[(i + 1) >> 1] + 1;
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            stm[i][j] = min(stm[i][j - 1], stm[i + (1 << (j - 1))][j - 1]), stg[i][j] = __gcd(stg[i][j - 1], stg[i + (1 << (j - 1))][j - 1]);
}
int askm(int l, int r)
{
    if (l > r)
        return 0;
    int x = lg[r - l + 1];
    return min(stm[l][x], stm[r - (1 << x) + 1][x]);
}
int askg(int l, int r)
{
    if (l > r)
        return 0;
    int x = lg[r - l + 1];
    return __gcd(stg[l][x], stg[r - (1 << x) + 1][x]);
}
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    init();
    for (int l = 1, r = 1; r <= n; r++)
    {
        while (l < r && askg(l, r) != a[r])
            l++;
        lt[r] = r - l + 1;
    }
    for (int l = n, r = n; l >= 1; l--)
    {
        while (l < r && (askg(l, r) != a[l]))
            r--;
        rt[l] = r - l + 1;
    }
    for (int i = 1; i <= n; i++)
        ans += lt[i] * rt[i];
    cout << ans;
    return 0;
}