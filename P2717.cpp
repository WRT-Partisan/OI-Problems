/*
 * @FilePath: \c++\P2717.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-11-21 15:56:50
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, nt, a[100005], b[100005], c[100005];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i] -= k, a[i] += a[i - 1];
    return 0;
}