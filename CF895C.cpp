/*
 * @FilePath: \c++\CF895C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-04 16:06:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 1e9 + 7;
int n, a, p[20] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67}, s;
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
    {
        cin >> a, s = 0;
        for (int j = 0; j < 19; j++)
        {
            int x = 0;
            while (a % p[j] == 0)
                a /= p[j], x ^= 1;
            s |= x << j;
        }
        bs.add(s);
    }
    cout << qp(2, n - bs.basis.size()) - 1;
    return 0;
}