/*
 * @FilePath: \c++\ABC399F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 20:18:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244353;
int n, k, a[200005], s[200005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    return 0;
}