/*
 * @FilePath: \c++\ABC410A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-14 19:58:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], k, ans;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> k;
    for (int i = 1; i <= n; i++)
        if (a[i] >= k)
            ans++;
    cout << ans;
    return 0;
}