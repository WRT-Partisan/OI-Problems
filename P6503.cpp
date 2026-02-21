/*
 * @FilePath: \c++\P6503.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-18 11:15:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[300005], ln[300005], rn[300005], lx[300005], rx[300005], maxx, minn;
stack<int> s;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for (int i = 1; i <= n; i++)
    {
        while (!s.empty() && a[s.top()] >= a[i])
            s.pop();
        if (s.empty())
            ln[i] = 0;
        else
            ln[i] = s.top();
        s.push(i);
    }
    while (!s.empty())
        s.pop();
    for (int i = 1; i <= n; i++)
    {
        while (!s.empty() && a[s.top()] <= a[i])
            s.pop();
        if (s.empty())
            lx[i] = 0;
        else
            lx[i] = s.top();
        s.push(i);
    }
    while (!s.empty())
        s.pop();
    for (int i = n; i > 0; i--)
    {
        while (!s.empty() && a[s.top()] > a[i])
            s.pop();
        if (s.empty())
            rn[i] = n + 1;
        else
            rn[i] = s.top();
        s.push(i);
    }
    while (!s.empty())
        s.pop();
    for (int i = n; i > 0; i--)
    {
        while (!s.empty() && a[s.top()] < a[i])
            s.pop();
        if (s.empty())
            rx[i] = n + 1;
        else
            rx[i] = s.top();
        s.push(i);
    }
    for (int i = 1; i <= n; i++)
    {
        maxx += a[i] * (i - lx[i]) * (rx[i] - i);
        minn += a[i] * (i - ln[i]) * (rn[i] - i);
    }
    printf("%lld", maxx - minn);
    return 0;
}