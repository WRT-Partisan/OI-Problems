/*
 * @FilePath: \c++\CF1977D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-30 21:45:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
struct Hash
{
    map<int, int> w;
    int res = 0;
    void addel(int x)
    {
        if (!w.count(x))
            w[x] = rnd();
        res ^= w[x];
    }
    int get_hash() { return res; }
};
int t, n, m;
signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> n >> m;
    }
    return 0;
}