/*
 * @FilePath: \c++\CF2037A.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-23 20:16:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, a, ans;
map<int, int> mp;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        ans = 0;
        mp.clear();
        scanf("%lld", &n);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a), mp[a]++;
        for (auto &i : mp)
            ans += i.second / 2;
        printf("%lld\n", ans);
    }
    return 0;
}