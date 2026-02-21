/*
 * @FilePath: \c++\P10723.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-01 18:38:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], u, v, d[100005], ans, sum;
vector<int> mp[100005];
bool book[100005];
queue<int> q;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i < n; i++)
    {
        scanf("%lld%lld", &u, &v);
        mp[u].push_back(v);
        mp[v].push_back(u);
        d[u]++;
        d[v]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (a[i] == 0 && d[i] == 1)
            q.push(i);
        else if (a[i] == 1)
            sum++;
    }
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        book[t] = 1;
        d[t] = 0;
        for (auto i : mp[t])
        {
            d[i]--;
            if (book[i] == 0 && d[i] == 1 && a[i] == 0)
                q.push(i);
        }
    }
    for (int i = 1; i <= n; i++)
        if (book[i] == 0)
            ans++;
    printf("%lld", ans - sum);
    return 0;
}