/*
 * @FilePath: \c++\CF1800G.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-25 15:57:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, u, v, h[200005], hs[200005], mask;
vector<int> mp[200005];
mt19937_64 rd(time(0));
int shift(int x)
{
    x ^= mask, x ^= x << 13, x ^= x >> 7, x ^= x << 17, x ^= mask;
    return x;
}
void tree_hash(int x, int f)
{
    h[x] = 1;
    int xs = 0;
    for (auto i : mp[x])
        if (i != f)
            tree_hash(i, x), h[x] += shift(h[i]), xs ^= shift(h[i]);
    if (xs == 0)
        hs[x] = 1;
    else
        for (auto i : mp[x])
            if (i != f && xs == shift(h[i]) && hs[i])
                hs[x] = 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        mask = rd();
        for (int i = 1; i <= n; i++)
            mp[i].clear(), hs[i] = h[i] = 0;
        cin >> n;
        for (int i = 1; i < n; i++)
            cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
        tree_hash(1, 0);
        cout << (hs[1] ? "yes\n" : "no\n");
    }
    return 0;
}