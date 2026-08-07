/*
 * @FilePath: \c++\P13983.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-04 16:59:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Chtholly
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
    int perform(int l, int r, int u)
    {
        split(l), split(r + 1);
        int res = 0;
        for (auto it = mp.find(l); it->first <= r; ++it)
            if (it->second == u)
                res += next(it)->first - it->first;
        return res;
    }
} tree;
int n, a, l, r, c;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, tree.init(n);
    for (int i = 1; i <= n; i++)
        cin >> a, tree.assign(i, i, a);
    for (int i = 1; i <= n; i++)
        cin >> l >> r >> c, cout << tree.perform(l, r, c) << "\n", tree.assign(l, r, c);
    return 0;
}