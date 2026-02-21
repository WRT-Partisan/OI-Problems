/*
 * @FilePath: \c++\P10378.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 09:49:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, book[200005], a, b, maxx, minx;
vector<int> mp[200005];
queue<int> q;
signed main()
{
    scanf("%lld%lld", &n, &m);
    while (m--)
    {
        scanf("%lld%lld", &u, &v);
        mp[u].push_back(v);
        mp[v].push_back(u);
    }
    for (int i = 1; i <= n; i++)
    {
        if (book[i] == 0)
        {
            a = b = 0;
            q.push(i);
            book[i] = 1;
            a++;
            while (!q.empty())
            {
                int t = q.front();
                q.pop();
                for (auto &i : mp[t])
                {
                    if (book[i] == 0)
                    {
                        if (book[t] == 1)
                            book[i] = -1, b++;
                        else
                            book[i] = 1, a++;
                        q.push(i);
                    }
                }
            }
            maxx += max(a, b);
            minx += min(a, b);
        }
    }
    printf("%lld %lld", minx, maxx);
    return 0;
}