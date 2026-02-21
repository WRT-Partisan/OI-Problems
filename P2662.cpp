/*
 * @FilePath: \c++\P2662.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-03 15:06:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int nt, n, m, l, w[3005], d[3005], b[3005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> nt >> m;
    for (int i = 1; i <= nt; i++)
    {
        cin >> l;
        for (int i = max(0ll, l - m); i <= l; i++)
            b[i] = 1;
    }
    for (int i = 1; i <= 3000; i++)
        if (b[i])
            w[++n] = i;
    sort(w + 1, w + n + 1), sort(w + 2, w + n + 1, greater<int>());
    for (int i = 1; i <= w[1]; i++)
        d[i] = 1e18;
    for (int i = 2; i <= n; i++)
        for (int s = 0, u = __gcd(w[i], w[1]) - 1; s <= u; s++)
            for (int j = s, c = 0; c < 2; c += (j == s))
                d[(j + w[i]) % w[1]] = min(d[(j + w[i]) % w[1]], d[j] + w[i]), j = (j + w[i]) % w[1];
    for (int i = 1; i < w[1]; i++)
        ans = max(ans, d[i] - w[1]);
    cout << (ans == 0 ? -1 : ans);
    return 0;
}