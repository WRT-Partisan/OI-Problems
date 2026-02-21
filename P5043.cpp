/*
 * @FilePath: \c++\P5043.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-11 16:31:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 55;
int h[N], m, n, fa[N], hs[N];
vector<int> mp[N];
unordered_map<int, int> ans;
mt19937_64 rd(time(0));
int mask = rd();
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
void dp(int x, int f, int &t_hash)
{
    t_hash += h[x];
    for (auto i : mp[x])
        if (i != f)
            magic(x, i), dp(i, x, t_hash), magic(i, x);
}
void get_hash(int id)
{
    for (int i = 1; i <= n; i++)
        if (fa[i])
            mp[i].push_back(fa[i]), mp[fa[i]].push_back(i);
    tree_hash(1, 0), dp(1, 0, hs[id]);
    for (int i = 1; i <= n; i++)
        mp[i].clear();
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> n;
        for (int j = 1; j <= n; j++)
            cin >> fa[j];
        get_hash(i);
    }
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (hs[i] == hs[j])
            {
                cout << j << "\n";
                break;
            }
        }
    }
    return 0;
}