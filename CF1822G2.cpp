/*
 * @FilePath: \c++\CF1822G2.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-18 16:11:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, a[200005], ans;
map<int, int> mp;
int cal(int x, int b)
{
    if (b == 1 || mp.count(x) == 0 || mp.count(x * b) == 0 || mp.count(x * b * b) == 0)
        return 0;
    return mp[x] * mp[x * b] * mp[x * b * b];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, ans = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        mp.clear();
        for (int i = 1; i <= n; i++)
            mp[a[i]]++;
        for (auto i : mp)
        {
            ans += i.second * (i.second - 1) * (i.second - 2);
            if (i.first <= 1000000)
            {
                for (int j = 1; j * j <= i.first; j++)
                {
                    if (i.first % j == 0)
                        ans += cal(i.first / j, j);
                    if (i.first % j == 0 && j * j != i.first)
                        ans += cal(i.first / (i.first / j), i.first / j);
                }
            }
            else
            {
                for (int j = 1; j * i.first <= 1e9; j++)
                    if (i.first % j == 0)
                        ans += cal(i.first / j, j);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}