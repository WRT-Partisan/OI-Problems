/*
 * @FilePath: \c++\T518405.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-03 14:50:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, w[105];
unordered_map<int, bool> mp;
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld", &w[i]);
        if (w[i] == 1)
        {
            printf("%lld", m);
            return 0;
        }
    }

    for (int i = 1; i <= n; i++)
    {
        unordered_map<int, bool> mp2 = mp;
        for (auto j : mp2)
            for (int k = j.first + w[i]; k <= m; k += w[i])
                mp[k] = 1;
        for (int j = w[i]; j <= m; j += w[i])
            mp[j] = 1;
    }
    cout << mp.size();

    return 0;
}