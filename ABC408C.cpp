/*
 * @FilePath: \c++\ABC408C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-31 19:54:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, l, r, a[1000005], minn = 10000000;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> l >> r, a[l]++, a[r + 1]--;
    for (int i = 1; i <= n; i++)
        a[i] += a[i - 1], minn = min(minn, a[i]);
    cout << minn;
    return 0;
}