/*
 * @FilePath: \c++\CF2037D.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-23 20:52:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r;
} a[2000005], b[200005];
int t, n, m, l, x, v, ans, num;
priority_queue<int> q;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        while (!q.empty())
            q.pop();
        ans = 0;
        num = 1;
        scanf("%lld%lld%lld", &n, &m, &l);
        for (int i = 1; i <= n; i++)
            scanf("%lld%lld", &b[i].l, &b[i].r);
        for (int i = 1; i <= m; i++)
            scanf("%lld%lld", &a[i].l, &a[i].r);
        int it = 1;
        bool temp = 1;
        for (int i = 1; i <= n; i++)
        {
            while (it <= m && a[it].l < b[i].l)
                q.push(a[it].r), ++it;
            while (num <= b[i].r - b[i].l + 1)
            {
                if (q.empty())
                {
                    temp = 0;
                    break;
                }
                num += q.top();
                q.pop();
                ans++;
            }
            if (temp == 0)
                break;
        }
        if (temp == 0)
            printf("-1\n");
        else
            printf("%lld\n", ans);
    }
    return 0;
}