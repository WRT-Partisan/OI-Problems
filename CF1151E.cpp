/*
 * @FilePath: \c++\CF1151E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-29 16:26:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], ans;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i], ans += a[i] * (n + 1 - a[i]) - min(a[i - 1], a[i]) * (n + 1 - max(a[i - 1], a[i]));
    cout << ans;
    return 0;
}