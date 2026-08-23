/*
 * @FilePath: \c++\CF2003F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-16 15:06:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, a[3005], b[3005], c[3005], h[3005], ans = -1, lm;
mt19937_64 rnd(time(0));
struct BIT
{
    int s[3005];
    void init() { fill(s, s + 3005, -1e18); }
    void add(int x, int u)
    {
        for (int i = x; i <= n; i += i & -i)
            s[i] = max(s[i], u);
    }
    int ask(int x)
    {
        int res = -1e18;
        for (int i = x; i; i -= i & -i)
            res = max(res, s[i]);
        return res;
    }
} bit[35];
int cal()
{
    lm = (1ll << m) - 1;
    for (int i = 0; i <= lm; i++)
        bit[i].init();
    bit[0].add(1, 0);
    for (int i = 1; i <= n; i++)
        h[i] = 1ll << (rnd() % m);
    for (int i = 1; i <= n; i++)
        for (int w = 0; w <= lm; w++)
            if ((h[b[i]] & w) == 0 && bit[w].ask(a[i]) >= 0)
                bit[w | h[b[i]]].add(a[i], bit[w].ask(a[i]) + c[i]);
    return bit[lm].ask(n);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    for (int i = 1; i <= 300; i++)
        ans = max(ans, cal());
    cout << ans;
    return 0;
}