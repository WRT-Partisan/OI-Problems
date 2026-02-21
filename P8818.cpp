/*
 * @FilePath: \c++\P8818.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-10 17:23:46
 */
/*
 * @FilePath: \c++\P8818.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-10 17:23:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, q, a[100005], b[100005], l1, r1, l2, r2, stamax[100005][40], stbmax[100005][40], stamin[100005][40], stbmin[100005][40], stazmin[100005][40], stafmax[100005][40];
int askamax(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return max(stamax[l][x], stamax[r - (1 << x) + 1][x]);
}
int askbmax(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return max(stbmax[l][x], stbmax[r - (1 << x) + 1][x]);
}
int askamin(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return min(stamin[l][x], stamin[r - (1 << x) + 1][x]);
}
int askbmin(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return min(stbmin[l][x], stbmin[r - (1 << x) + 1][x]);
}
int askazmin(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return min(stazmin[l][x], stazmin[r - (1 << x) + 1][x]);
}
int askafmax(int l, int r)
{
    if (l > r)
        return 0;
    int x = __lg(r - l + 1);
    return max(stafmax[l][x], stafmax[r - (1 << x) + 1][x]);
}
signed main()
{
    scanf("%lld%lld%lld", &n, &m, &q);
    memset(stazmin, 0x7f, sizeof(stazmin));
    memset(stafmax, 0x80, sizeof(stafmax));
    int infz = stazmin[0][0], inff = stafmax[0][0];
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &a[i]);
        stamax[i][0] = stamin[i][0] = a[i];
        if (a[i] >= 0)
            stazmin[i][0] = a[i];
        else
            stafmax[i][0] = a[i];
    }
    for (int i = 1; i <= m; i++)
        scanf("%lld", &b[i]), stbmax[i][0] = stbmin[i][0] = b[i];
    for (int j = 1; (1 << j) <= n; j++)
    {
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
        {
            stamax[i][j] = max(stamax[i][j - 1], stamax[i + (1 << (j - 1))][j - 1]);
            stamin[i][j] = min(stamin[i][j - 1], stamin[i + (1 << (j - 1))][j - 1]);
            stafmax[i][j] = max(stafmax[i][j - 1], stafmax[i + (1 << (j - 1))][j - 1]);
            stazmin[i][j] = min(stazmin[i][j - 1], stazmin[i + (1 << (j - 1))][j - 1]);
        }
    }
    for (int j = 1; (1 << j) <= m; j++)
        for (int i = 1; i + (1 << j) - 1 <= m; i++)
            stbmax[i][j] = max(stbmax[i][j - 1], stbmax[i + (1 << (j - 1))][j - 1]), stbmin[i][j] = min(stbmin[i][j - 1], stbmin[i + (1 << (j - 1))][j - 1]);
    while (q--)
    {
        scanf("%lld%lld%lld%lld", &l1, &r1, &l2, &r2);
        int ans = inff;
        if (askamax(l1, r1) >= 0)
            ans = max(ans, askamax(l1, r1) * askbmin(l2, r2));
        else
            ans = max(ans, askamax(l1, r1) * askbmax(l2, r2));
        if (askamin(l1, r1) >= 0)
            ans = max(ans, askamin(l1, r1) * askbmin(l2, r2));
        else
            ans = max(ans, askamin(l1, r1) * askbmax(l2, r2));
        if (askafmax(l1, r1) != inff)
            ans = max(ans, askafmax(l1, r1) * askbmax(l2, r2));
        if (askazmin(l1, r1) != infz)
            ans = max(ans, askazmin(l1, r1) * askbmin(l2, r2));
        printf("%lld\n", ans);
    }
    return 0;
}