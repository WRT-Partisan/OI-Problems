/*
 * @FilePath: \c++\P4869.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-04 21:55:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 10086;
int n, a;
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
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a, bs.add(a);
    cin >> a;
    return 0;
}