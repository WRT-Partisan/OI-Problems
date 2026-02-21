/*
 * @FilePath: \c++\CF1833F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 16:29:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
int t, n, m, a[200005], ans, inv[200005], b[200005], cnt, num[200005];
map<int, int> mp;
void init()
{
    inv[0] = 0;
    inv[1] = 1;
    for (int i = 2; i <= 200000; i++)
        inv[i] = (MOD - MOD / i) * inv[MOD % i] % MOD;
}
signed main()
{
    cin >> t;
    init();
    while (t--)
    {
        ans = cnt = 0;
        mp.clear();
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i], mp[a[i]]++;
        sort(a + 1, a + n + 1);
        for (auto i : mp)
            b[++cnt] = i.first;
        for (int i = 1; i <= cnt; i++)
            num[i] = mp[b[i]];
        for (int l = 1, r = 1; l <= cnt; l++)
        {
            while (r < cnt && b[r + 1] == b[r] + 1)
                r++;
            if (r - l + 1 >= m)
            {
                int tmp = 1;
                for (int i = l; i < l + m; i++)
                    tmp = (tmp * num[i]) % MOD;
                ans = (ans + tmp) % MOD;
                for (int i = l + m; i <= r; i++)
                    tmp = tmp * inv[num[i - m]] % MOD * num[i] % MOD, ans = (ans + tmp) % MOD;
            }
            l = r++;
        }
        cout << ans << endl;
    }
    return 0;
}