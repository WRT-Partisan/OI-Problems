/*
 * @FilePath: \c++\P8773.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-23 16:56:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, x, a, l[100005], lt, rt;
unordered_map<int, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> x;
    for (int i = 1; i <= n; i++)
        cin >> a, mp[a] = i, l[i] = max(l[i - 1], mp[a ^ x]);
    for (int i = 1; i <= m; i++)
        cin >> lt >> rt, cout << (l[rt] < lt ? "no\n" : "yes\n");
    return 0;
}