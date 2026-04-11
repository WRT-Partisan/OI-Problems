/*
 * @FilePath: \c++\P2391.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 15:13:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, p, q;
struct Chtholly_tree
{
    map<int, int> mp;
    void init(int x) { mp[1] = 0, mp[x + 1] = 0; }
    void split(int x) { mp[x] = prev(mp.upper_bound(x))->second; }
    void assign(int l, int r, int u)
    {
        split(l), split(r + 1);
        for (auto i = mp.find(l); i->first <= r; i = mp.erase(i))
            ;
        mp[l] = u;
    }
    void perform()
    {
        for (auto it = mp.begin(); it->first <= n; ++it)
            for (int i = it->first; i < next(it)->first; i++)
                cout << it->second << "\n";
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> p >> q, tree.init(n);
    for (int i = m - n + 1; i <= m; i++)
        tree.assign(min((i * p + q) % n + 1, (i * q + p) % n + 1), max((i * p + q) % n + 1, (i * q + p) % n + 1), i);
    tree.perform();
    return 0;
}