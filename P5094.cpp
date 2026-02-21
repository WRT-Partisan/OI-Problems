/*
 * @FilePath: \c++\P5094.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 17:50:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, v[50005], x[50005], ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> v[i] >> x[i];
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++)
            ans += max(v[i], v[j]) * (max(x[i], x[j]) - min(x[i], x[j]));
    cout << ans;
    return 0;
}