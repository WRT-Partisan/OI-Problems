/*
 * @FilePath: \c++\P1417.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 21:30:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int a, b, c;
    bool operator<(const Node &a) const { return this->c * a.b < this->b * a.c; }
} f[1000005];
int n, w, dp[1000005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> w >> n;
    for (int i = 1; i <= n; i++)
        cin >> f[i].a;
    for (int i = 1; i <= n; i++)
        cin >> f[i].b;
    for (int i = 1; i <= n; i++)
        cin >> f[i].c;
    sort(f + 1, f + n + 1);
    for (int i = 1; i <= n; i++)
        for (int j = w; j >= f[i].c; j--)
            dp[j] = max(dp[j], dp[j - f[i].c] + f[i].a - j * f[i].b);
    cout << *max_element(dp, dp + w + 1);
    return 0;
}