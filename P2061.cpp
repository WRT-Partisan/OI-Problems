/*
 * @FilePath: \c++\P2061.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 15:48:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Que
{
    int l, r, x;
    bool operator<(const Que &a) const { return this->x < a.x; }
} q[40005];
int n, l, r, x;
struct Chtholly_tree
{
    map<int, int> mp;
    void init(int x) { mp[1] = 0, mp[x + 1] = 0; }
    void split(int x) { mp[x] = prev(mp.upper_bound(x))->second; }
    void assign(int l, int r, int x)
    {
        split(l), split(r + 1);
        for (auto i = mp.find(l); i->first <= r; i = mp.erase(i))
            ;
        mp[l] = x;
    }
    int perform()
    {
        int res = 0;
        for (auto i = mp.begin(); i != prev(mp.end()); i++)
            res += (next(i)->first - i->first) * i->second;
        return res;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, tree.init(1e9);
    for (int i = 1; i <= n; i++)
        cin >> q[i].l >> q[i].r >> q[i].x;
    sort(q + 1, q + n + 1);
    for (int i = 1; i <= n; i++)
        tree.assign(q[i].l, q[i].r - 1, q[i].x);
    cout << tree.perform();
    return 0;
}