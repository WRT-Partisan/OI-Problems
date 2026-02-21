/*
 * @FilePath: \c++\CF317D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-24 14:25:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, sg[35] = {0, 1, 2, 1, 4, 3, 2, 1, 5, 6, 2, 1, 8, 7, 5, 9, 8, 7, 3, 4, 7, 4, 2, 1, 10, 9, 3, 6, 11, 12, 14}, b[100005], ans, s;
int g(int x, int &s)
{
    int u = 0;
    for (int i = x; i <= n; i *= x, u++, s--)
        if (i <= 100000)
            b[i] = 1;
    return sg[u];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, s = n;
    for (int i = 2; i * i <= n; i++)
        if (!b[i])
            ans ^= g(i, s);
    cout << ((ans ^ (s % 2)) > 0 ? "Vasya" : "Petya");
    return 0;
}