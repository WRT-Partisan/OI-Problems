/*
 * @FilePath: \c++\ABC395C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 20:39:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[200005], ans = 300000;
unordered_map<int, int> mp;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int l = 1, r = 0; l <= n; l++)
    {
        while (r < n)
        {
            r++;
            mp[a[r]]++;
            if (mp[a[r]] >= 2)
                break;
        }
        if (r == n && mp[a[r]] < 2)
            break;
        while (mp[a[r]] > 1)
            mp[a[l]]--, l++;
        ans = min(ans, r - l + 2);
    }
    if (ans == 300000)
        printf("-1");
    else
        printf("%lld", ans);
    return 0;
}