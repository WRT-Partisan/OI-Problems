/*
 * @FilePath: \c++\P1901.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 10:31:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, h[1000005], v[1000005], res[1000005], ans;
stack<int> s;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &h[i], &v[i]);
    for (int i = 1; i <= n; i++)
    {
        while (!s.empty() && h[s.top()] < h[i])
            res[i] += v[s.top()], s.pop();
        if (!s.empty())
            res[s.top()] += v[i];
        s.push(i);
    }
    for (int i = 1; i <= n; i++)
        ans = max(ans, res[i]);
    printf("%lld", ans);
    return 0;
}