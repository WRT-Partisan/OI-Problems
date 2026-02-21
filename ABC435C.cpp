/*
 * @FilePath: \c++\ABC435C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-06 19:56:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[500005], it;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    it = a[1];
    for (int i = 2; i <= it && i <= n; i++)
        it = max(it, i + a[i] - 1);
    cout << min(it, n);
    return 0;
}