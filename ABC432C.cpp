/*
 * @FilePath: \c++\ABC432C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-15 19:56:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
inline void write(__int128 x)
{
    if (x < 0)
        putchar('-'), x = -x;
    if (x > 9)
        write(x / 10);
    putchar(x % 10 + '0');
    return;
}
int n, x, y, a[200005], ans, g, m, a1, mx, mn = 1e18, s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> x >> y, g = __gcd(x, y), m = (y - x) / g;
    for (int i = 1; i <= n; i++)
        cin >> a[i], mx = max(mx, a[i]), mn = min(mn, a[i]), s += a[i];
    a1 = a[1] % m;
    for (int i = 2; i <= n; i++)
        if (a[i] % m != a1)
            cout << -1, exit(0);
    if (x * mx > y * mn)
        cout << -1, exit(0);
    __int128 ans = n, o = x;
    ans *= y, ans *= mn, o *= s, ans -= o, ans /= (y - x);
    write(ans);
    return 0;
}