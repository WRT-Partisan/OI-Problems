/*
 * @FilePath: \c++\CF105231D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-16 15:53:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int t, n, v, a[1000005], ans;
map<int, vector<int>> mp;
void g(int x)
{
    for (int i = 2; i * i <= x; i++)
    {
        int num = 1;
        while (x % i == 0)
            x /= i, num *= i;
        if (num > 1)
            mp[i].push_back(num);
    }
    if (x > 1)
        mp[x].push_back(x);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, mp.clear(), ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> v, g(v), a[i] = 1;
        for (auto &[x, w] : mp)
        {
            sort(w.begin(), w.end(), greater<int>());
            for (int i = 0; i < w.size(); i++)
                (a[i + 1] *= w[i]) %= MOD;
        }
        for (int i = 1; i <= n; i++)
            (ans += a[i]) %= MOD;
        cout << ans << "\n";
    }
    return 0;
}