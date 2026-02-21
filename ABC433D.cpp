/*
 * @FilePath: \c++\ABC433D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 19:58:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[200005], l[200005], ans;
unordered_map<int, int> mp[15];
int qp(int a, int b, int p)
{
    int res = 1;
    for (; b; a = a * a % p, b >>= 1)
        if (b & 1)
            res = res * a % p;
    return res;
}
int gl(int x)
{
    int res = 0;
    while (x)
        res++, x /= 10;
    return res;
}
int gn(int x, int d, int p) { return qp(10, d, p) * x % p; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], l[i] = gl(a[i]);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= 10; j++)
            mp[j][gn(a[i], j, m)]++;
    for (int i = 1; i <= n; i++)
        if (mp[l[i]].count((m - a[i] % m) % m))
            ans += mp[l[i]][(m - a[i] % m) % m];
    cout << ans;
    return 0;
}