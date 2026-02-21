/*
 * @FilePath: \c++\ABC398C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-22 21:22:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a;
map<int, int, greater<int>> mp;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a), mp[a]++;
    for (auto i : mp)
    {
        if (i.second == 1)
        {
            printf("%lld", i.first);
            return 0;
        }
    }
    printf("-1");
    return 0;
}