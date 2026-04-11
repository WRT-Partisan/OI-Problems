/*
 * @FilePath: \c++\CF915E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 15:24:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, l, r, x;
struct Chtholly_tree
{
    map<int, int> mp;
    int ans;
    void init(int x) { mp[1] = 1, mp[x + 1] = 0, ans = x; }
    void split(int x) { mp[x] = prev(mp.upper_bound(x))->second; }
    void assign(int l, int r, int u)
    {
        split(l), split(r + 1);
        for (auto i = mp.find(l); i->first <= r; i = mp.erase(i))
            if (i->second)
                ans -= (next(i)->first - i->first) * i->second;
        mp[l] = u, ans += (r - l + 1) * u;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m, tree.init(n);
    while (m--)
        cin >> l >> r >> x, tree.assign(l, r, x == 1 ? 0 : 1), cout << tree.ans << "\n";
    return 0;
}