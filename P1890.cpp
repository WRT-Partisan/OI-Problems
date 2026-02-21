/*
 * @FilePath: \c++\P1890.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 11:34:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, st[1005][40], lg[1005], l, r;
void init()
{
    for (int i = 2; i <= n; i++)
        lg[i] = lg[i >> 1] + 1;
    for (int j = 1; (1 << j) <= n; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            st[i][j] = __gcd(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
int ask(int l, int r)
{
    if (l > r)
        return 1;
    int x = lg[r - l + 1];
    return __gcd(st[l][x], st[r - (1 << x) + 1][x]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> st[i][0];
    init();
    while (m--)
        cin >> l >> r, cout << ask(l, r) << "\n";
    return 0;
}