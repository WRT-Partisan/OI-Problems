/*
 * @FilePath: \c++\CF1252F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-25 16:17:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
mt19937_64 rd(time(0));
int n, u, v, zs[4005], c[4005], h[4005], mask = rd();
vector<int> mp[4005];
int shift(int x)
{
    x ^= mask, x ^= x << 13, x ^= x >> 7, x ^= x << 17, x ^= mask;
    return x;
}
int tree_hash(int x, int f)
{
    h[x] = 1;
    for (auto i : mp[x])
        if (i != f)
            h[x] += shift(tree_hash(i, x));
    return h[x];
}
void magic(int u, int v) { h[u] -= shift(h[v]), h[v] += shift(h[u]); }
int dfs(int x, int f)
{
    int sum = h[x];
    for (auto i : mp[x])
        if (i != f)
            magic(x, i), sum += dfs(i, x), magic(i, x);
    return sum;
}
void gc(int x, int f)
{
    zs[x] = 1;
    int maxx = 0;
    for (auto i : mp[x])
        if (i != f)
            gc(i, x), zs[x] += zs[i], maxx = max(maxx, zs[i]);
    if (max(maxx, n - zs[x]) <= n / 2)
        c[c[0] != 0] = x;
}
bool check(int x)
{
    set<int> sk;
    for (auto i : mp[x])
        tree_hash(i, x), sk.insert(dfs(i, x));
    return sk.size() == 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i < n; i++)
        cin >> u >> v, mp[u].push_back(v), mp[v].push_back(u);
    gc(1, 0);
    if (check(c[0]))
        cout << mp[c[0]].size();
    else if (check(c[1]) == 1)
        cout << mp[c[1]].size();
    else
        cout << -1;
    return 0;
}