/*
 * @FilePath: \c++\CF1207D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 18:09:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
inline int read()
{
    int x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9')
    {
        if (ch == '-')
            f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
    {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * f;
}
struct Node
{
    int x, y;
} a[300005];
bool cmp1(Node u, Node v) { return u.x == v.x ? u.y < v.y : u.x < v.x; }
bool cmp2(Node u, Node v) { return u.y < v.y; }
constexpr int p = 998244353;
int n, fac[300005] = {1}, ax = 1, ay = 1, as = 1;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    n = read();
    for (int i = 1; i <= n; i++)
        fac[i] = fac[i - 1] * i % p;
    for (int i = 1; i <= n; i++)
        a[i].x = read(), a[i].y = read();
    sort(a + 1, a + n + 1, cmp2);
    for (int l = 1, r = 1; l <= n; l = r + 1, r = l)
    {
        while (r < n && a[r + 1].y == a[r].y)
            r++;
        ay = ay * fac[r - l + 1] % p;
    }
    sort(a + 1, a + n + 1, cmp1);
    for (int l = 1, r = 1; l <= n; l = r + 1, r = l)
    {
        while (r < n && a[r + 1].x == a[r].x)
            r++;
        ax = ax * fac[r - l + 1] % p;
    }
    for (int i = 2; i <= n; i++)
    {
        if (a[i].y < a[i - 1].y)
        {
            as = 0;
            break;
        }
    }
    if (as)
    {
        for (int l = 1, r = 1; l <= n; l = r + 1, r = l)
        {
            while (r < n && a[r + 1].x == a[r].x && a[r + 1].y == a[r].y)
                r++;
            as = as * fac[r - l + 1] % p;
        }
    }
    cout << (fac[n] - ((ax + ay - as) % p + p) % p + p) % p;
    return 0;
}