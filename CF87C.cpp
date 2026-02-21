/*
 * @FilePath: \c++\CF87C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-17 15:28:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 1e5 + 5;
int n, sg[N], xr[N], ans = N;
vector<pair<int, int>> mp[N];
int Sg(int x)
{
    bitset<15> s;
    s.set();
    for (auto i : mp[x])
        s[xr[i.first + i.second - 1] ^ xr[i.first - 1]] = 0;
    return s._Find_first();
}
void init()
{
    for (int i = 1; i <= N; i++)
        for (int j = 1, sum = i; sum <= N; j++)
            if ((sum += i + j) <= N)
                mp[sum].push_back({i, j + 1});
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    init(), cin >> n;
    for (int i = 1; i <= n; i++)
        sg[i] = Sg(i), xr[i] = xr[i - 1] ^ sg[i];
    if (!sg[n])
        cout << -1, exit(0);
    for (auto i : mp[n])
        if (!(xr[i.first + i.second - 1] ^ xr[i.first - 1]))
            ans = min(ans, i.second);
    cout << ans;
    return 0;
}