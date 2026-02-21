/*
 * @FilePath: \c++\T518404.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-03 14:23:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, k, val[100005], idx[100005];
unordered_map<int, int> lt[100005];
unordered_map<int, int> rt[100005];
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        scanf("%lld%lld", &n, &k);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &val[i]);
        for (int i = 1; i <= n; i++)
            lt[i].clear(), rt[i].clear();
        for (int i = 1; i <= n; i++)
        {
            for (int j = i + 1; j <= n; j++)
            {
                if (val[j] % val[i] == 0)
                    lt[i][++idx[i]] = j,
                    rt[j][++idx[j]] = i;
            }
        }
        int l = 1, r = 1, sum = 0, ans = 0;
        while (r <= n)
        {
            for (auto i : rt[r])
                if (i.second >= l)
                    sum++;
            while (sum > k)
            {
                for (auto i : lt[l])
                    if (i.second <= r)
                        sum--;
                l++;
            }
            ans = max(ans, r - l + 1);
            r++;
        }
        printf("%lld\n", ans);
    }

    return 0;
}