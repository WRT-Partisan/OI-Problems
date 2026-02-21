/*
 * @FilePath: \c++\ABC402D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-12 19:35:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a, b, f[1000005], ans;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> a >> b, f[(a + b) % n]++, ans += i - f[(a + b) % n];
    cout << ans;
    return 0;
}