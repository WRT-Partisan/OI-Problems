/*
 * @FilePath: \c++\ABC431F.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 20:47:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, d, a[200005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> d;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    return 0;
}