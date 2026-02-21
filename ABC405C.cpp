/*
 * @FilePath: \c++\ABC405C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 20:10:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a, sum, ans;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        ans += a * sum;
        sum += a;
    }
    cout << ans;
    return 0;
}