/*
 * @FilePath: \c++\CF2037B.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-23 20:22:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, k, a, ans1, ans2;
map<int, int> mp;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        mp.clear();
        scanf("%lld", &k);
        for (int i = 1; i <= k; i++)
        {
            scanf("%lld", &a);
            if ((k - 2) % a == 0)
                mp[a]++;
        }
        for (auto i : mp)
            if ((i.first != (k - 2) / i.first && mp.count((k - 2) / i.first)) || (i.first == (k - 2) / i.first && i.second >= 2))
                ans1 = i.first, ans2 = (k - 2) / i.first;
        printf("%lld %lld\n", ans1, ans2);
    }
    return 0;
}