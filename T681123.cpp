/*
 * @FilePath: \c++\T681123.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:10:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], k, x, cnt;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> k >> x;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] == x)
        {
            cnt++;
            if (cnt == k)
                cout << i, exit(0);
        }
    }
    cout << "Error";
    return 0;
}