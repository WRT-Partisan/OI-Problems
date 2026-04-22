/*
 * @FilePath: \c++\CF1638E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 15:50:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define lowbit(x) (x & -x)
int n, q, l, r, x, tg[1000005];
string op;
struct BIT
{
    int M;
    vector<int> s;
    void init(int x) { M = x, s.assign(M + 1, 0); }
    void update(int x, int k)
    {
        for (int i = x; i <= M; i += lowbit(i))
            s[i] += k;
    }
    int ask(int x)
    {
        int res = 0;
        for (int i = x; i > 0; i -= lowbit(i))
            res += s[i];
        return res;
    }
} bit;
struct Chtholly_tree
{
    map<int, int> mp;
    void init(int m) { mp[1] = 1, mp[m + 1] = 0; }
    void split(int x) { mp[x] = prev(mp.upper_bound(x))->second; }
    int g(int x) { return tg[prev(mp.upper_bound(x))->second] + bit.ask(x); }
    void assign(int l, int r, int u)
    {
        split(l), split(r + 1);
        for (auto it = mp.find(l); it->first <= r; it = mp.erase(it))
            bit.update(it->first, tg[it->second] - tg[u]), bit.update(next(it)->first, tg[u] - tg[it->second]);
        mp[l] = u;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q, tree.init(n), bit.init(n);
    while (q--)
    {
        cin >> op >> l;
        if (op == "Color")
            cin >> r >> x, tree.assign(l, r, x);
        else if (op == "Add")
            cin >> x, tg[l] += x;
        else
            cout << tree.g(l) << '\n';
    }
    return 0;
}