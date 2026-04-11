/*
 * @FilePath: \c++\CF1705E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 15:33:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[500005], k, l, cnt[500005];
struct Chtholly_tree
{
    map<int, int> mp;
    void init(int x) { mp[1] = 0, mp[x + 1] = 2; }
    void split(int x) { mp[x] = prev(mp.upper_bound(x))->second; }
    auto find(int x) { return prev(mp.upper_bound(x)); }
    void assign(int l, int r, int x)
    {
        split(l), split(r + 1);
        for (auto i = mp.find(l); i->first <= r; i = mp.erase(i))
            ;
        mp[l] = x;
    }
    int g()
    {
        for (auto i = prev(mp.end());;)
        {
            if (i->second == 1)
                return next(i)->first - 1;
            else if (i->second == 0 && prev(i)->second == 0)
                i = prev(mp.erase(i));
            else
                i = prev(i);
        }
    }
} tree;
void modify(int x, int u)
{
    auto it = tree.find(x);
    if (it->second == 1 - u)
        tree.assign(x, x, u);
    else
    {
        while (next(it)->second == it->second)
            tree.mp.erase(next(it));
        int r = next(it)->first - 1;
        tree.assign(x, r, 1 - u);
        if (r < 1e9)
            tree.assign(r + 1, r + 1, u);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q, tree.init(1e9);
    for (int i = 1; i <= n; i++)
        cin >> a[i], cnt[a[i]]++;
    for (int i = 1; i <= 3e5; i++)
        cnt[i + 1] += cnt[i] / 2, cnt[i] %= 2;
    for (int i = 1; i <= 3e5; i++)
        if (cnt[i] != cnt[i - 1])
            tree.mp[i] = cnt[i];
    while (q--)
        cin >> k >> l, modify(a[k], 0), modify(a[k] = l, 1), cout << tree.g() << "\n";
    return 0;
}