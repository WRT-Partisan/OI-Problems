/*
 * @FilePath: \c++\CF959F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-04 15:49:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
struct Qry
{
    int x, id;
};
int n, q, a[100005], ans[100005], p, x;
vector<Qry> qr[100005];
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
    bool judge(int w)
    {
        for (auto i : basis)
            w = min(w, w ^ i);
        return w == 0;
    }
} bs;
int qp(int a, int b)
{
    int res = 1;
    for (; b; a = a * a % MOD, b >>= 1)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
        cin >> p >> x, qr[p].push_back({x, i});
    for (int i = 1; i <= n; i++)
    {
        bs.add(a[i]);
        for (auto j : qr[i])
            ans[j.id] = (bs.judge(j.x) ? qp(2, i - bs.basis.size()) : 0);
    }
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}