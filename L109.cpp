/*
 * @FilePath: \c++\L109.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 14:40:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244353;
int n, m, op, x, y, f[4000005], ans;
void init(int n) { iota(f + 1, f + n + 1, 1); }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    init(n);
    while (m--)
    {
        cin >> op >> x >> y;
        if (op)
            ans <<= 1, ans |= check(x, y), ans %= MOD;
        else
            merge(x, y);
    }
    cout << ans;
    return 0;
}