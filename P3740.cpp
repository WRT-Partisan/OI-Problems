/*
 * @FilePath: \c++\P3740.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 14:59:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, l, r, b[1005];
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
    int perform()
    {
        for (auto i : mp)
            b[i.second] = 1;
        return accumulate(b + 1, b + m + 1, 0);
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, tree.init(n);
    for (int i = 1; i <= m; i++)
        cin >> l >> r, tree.assign(l, r, i);
    cout << tree.perform();
    return 0;
}