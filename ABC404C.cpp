/*
 * @FilePath: \c++\ABC404C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-03 20:21:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, sum;
vector<int> mp[200005];
bool book[200005];
signed main()
{
    scanf("%lld%lld", &n, &m);
    if (n != m)
    {
        printf("No");
        return 0;
    }
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u].push_back(v);
        mp[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (mp[i].size() != 2)
        {
            printf("No");
            return 0;
        }
    }
    int now = 1;
    mp[1].pop_back();
    book[1] = 1;
    sum = 1;
    while (1)
    {
        int num = 0;
        for (auto i : mp[now])
        {
            if (book[i] == 0)
            {
                num = i;
                book[i] = 1;
                sum++;
            }
        }
        if (num == 0)
            break;
        now = num;
    }
    if (sum != n)
    {
        printf("No");
        return 0;
    }
    printf("Yes");
    return 0;
}