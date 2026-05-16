/*
 * @FilePath: \c++\P3857.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-14 17:12:07
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 2008;
int n, m, a;
char c;
struct Basis
{
    vector<int> basis;
    void add(int w)
    {
        for (auto i : basis)
            w = min(w, w ^ i);
        for (auto &i : basis)
            i = min(i, i ^ w);
        if (w > 0)
            basis.push_back(w);
    }
} bs;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        a = 0;
        for (int j = 1; j <= n; j++)
            cin >> c, a = a * 2 + (c == 'O');
        bs.add(a);
    }
    cout << (1ll << bs.basis.size()) % MOD;
    return 0;
}