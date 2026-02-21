/*
 * @FilePath: \c++\ABC425A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 19:54:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        if (i % 2)
            ans -= i * i * i;
        else
            ans += i * i * i;
    }
    cout << ans;
    return 0;
}