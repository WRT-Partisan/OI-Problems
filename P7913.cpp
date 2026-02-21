/*
 * @FilePath: \c++\P7913.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-16 08:09:09
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-16 12:03:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m1, m2, u, v, ans1[100005], ans2[100005], maxx;
map<int, int> mp;
signed main()
{
    scanf("%lld%lld%lld", &n, &m1, &m2);
    for (int i = 1; i <= m1; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u] = v;
    }
    for (int i = 1; i <= n; i++)
    {
        int last = 0;
        while (1)
        {
            auto it = mp.lower_bound(last);
            if (it == mp.end())
                break;
            last = it->second;
            ans1[i]++;
            mp.erase(it);
        }
    }
    mp.clear();
    for (int i = 1; i <= m2; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u] = v;
    }
    for (int i = 1; i <= n; i++)
    {
        int last = 0;
        while (1)
        {
            auto it = mp.lower_bound(last);
            if (it==mp.end())
                break;
            last = it->second;
            ans2[i]++;
            mp.erase(it);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        ans1[i] += ans1[i - 1];
        ans2[i] += ans2[i - 1];
    }
    for (int i = 0; i <= n; i++)
        maxx = max(maxx, ans1[i] + ans2[n - i]);
    printf("%lld", maxx);

    return 0;
}