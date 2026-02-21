/*
 * @FilePath: \c++\P3917.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-29 14:48:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], c0, c1, s, ans;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 0; i < 32; i++)
    {
        c0 = 1, c1 = s = 0;
        for (int j = 1; j <= n; j++)
        {
            int tmp = (a[j] >> i) & 1;
            s ^= tmp;
            if (s)
                ans += c0 * (1 << i), c1++;
            else
                ans += c1 * (1 << i), c0++;
        }
    }
    cout << ans;
    return 0;
}